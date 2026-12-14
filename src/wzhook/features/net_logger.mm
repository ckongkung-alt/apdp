#include "net_logger.h"
#include "../log.h"

#import <Foundation/Foundation.h>
#import <objc/runtime.h>

// POST each intercepted URL to http://192.168.50.29:9876/log
// Run scripts/net_receiver.py on the PC to collect them.
static NSString* const kReceiverURL = @"http://192.168.50.29:9876/log";

static void post_log(NSString* line) {
    NSURL* url = [NSURL URLWithString:kReceiverURL];
    NSMutableURLRequest* req = [NSMutableURLRequest requestWithURL:url];
    req.HTTPMethod = @"POST";
    req.HTTPBody = [line dataUsingEncoding:NSUTF8StringEncoding];
    [req setValue:@"text/plain" forHTTPHeaderField:@"Content-Type"];
    // Fire-and-forget on background queue
    NSURLSession* s = [NSURLSession sharedSession];
    [[s dataTaskWithRequest:req] resume];
}

// Hook NSURLSession dataTaskWithRequest:completionHandler:
static IMP gOrig_dataTask = nil;

static id wz_dataTaskWithRequest(id self, SEL _cmd, NSURLRequest* req, id completion) {
    NSURL* reqURL = req.URL;
    if (reqURL) {
        // Skip our own log POSTs to avoid infinite loop
        if (![reqURL.host isEqualToString:@"192.168.50.29"]) {
            NSString* line = [NSString stringWithFormat:@"%@ %@",
                              req.HTTPMethod ?: @"GET",
                              reqURL.absoluteString];
            post_log(line);
            WZHOOK_INFO("net: %s", [line UTF8String]);
        }
    }
    return ((id(*)(id,SEL,NSURLRequest*,id))gOrig_dataTask)(self, _cmd, req, completion);
}

bool feature_net_logger_install(void) {
    Class sessionCls = objc_getClass("NSURLSession");
    if (!sessionCls) {
        WZHOOK_ERROR("net_logger: NSURLSession not found");
        return false;
    }

    SEL sel = @selector(dataTaskWithRequest:completionHandler:);
    Method m = class_getInstanceMethod(sessionCls, sel);
    if (!m) {
        WZHOOK_ERROR("net_logger: dataTaskWithRequest: not found");
        return false;
    }

    gOrig_dataTask = method_setImplementation(m, (IMP)wz_dataTaskWithRequest);
    WZHOOK_INFO("net_logger: installed, posting to %s", [kReceiverURL UTF8String]);
    return true;
}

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

static BOOL should_log(NSString* host) {
    return host && ![host isEqualToString:@"192.168.50.29"];
}

// Hook 1: dataTaskWithRequest:completionHandler:
static IMP gOrig_dataTaskReq = nil;

static id wz_dataTaskWithRequest(id self, SEL _cmd, NSURLRequest* req, id completion) {
    if (should_log(req.URL.host)) {
        NSString* line = [NSString stringWithFormat:@"%@ %@",
                          req.HTTPMethod ?: @"GET", req.URL.absoluteString];
        post_log(line);
        WZHOOK_INFO("net: %s", [line UTF8String]);
    }
    return ((id(*)(id,SEL,NSURLRequest*,id))gOrig_dataTaskReq)(self, _cmd, req, completion);
}

// Hook 2: dataTaskWithURL:completionHandler:
static IMP gOrig_dataTaskURL = nil;

static id wz_dataTaskWithURL(id self, SEL _cmd, NSURL* url, id completion) {
    if (should_log(url.host)) {
        NSString* line = [NSString stringWithFormat:@"GET %@", url.absoluteString];
        post_log(line);
        WZHOOK_INFO("net: %s", [line UTF8String]);
    }
    return ((id(*)(id,SEL,NSURL*,id))gOrig_dataTaskURL)(self, _cmd, url, completion);
}

// Hook 3: dataTaskWithURL: (no completion handler)
static IMP gOrig_dataTaskURLNoComp = nil;

static id wz_dataTaskWithURLNoComp(id self, SEL _cmd, NSURL* url) {
    if (should_log(url.host)) {
        NSString* line = [NSString stringWithFormat:@"GET %@", url.absoluteString];
        post_log(line);
        WZHOOK_INFO("net: %s", [line UTF8String]);
    }
    return ((id(*)(id,SEL,NSURL*))gOrig_dataTaskURLNoComp)(self, _cmd, url);
}

static void hook_method(Class cls, SEL sel, IMP newIMP, IMP* origOut) {
    Method m = class_getInstanceMethod(cls, sel);
    if (!m) {
        WZHOOK_ERROR("net_logger: method not found: %s", sel_getName(sel));
        return;
    }
    *origOut = method_setImplementation(m, newIMP);
}

bool feature_net_logger_install(void) {
    Class sessionCls = objc_getClass("NSURLSession");
    if (!sessionCls) {
        WZHOOK_ERROR("net_logger: NSURLSession not found");
        return false;
    }

    hook_method(sessionCls, @selector(dataTaskWithRequest:completionHandler:),
                (IMP)wz_dataTaskWithRequest, &gOrig_dataTaskReq);
    hook_method(sessionCls, @selector(dataTaskWithURL:completionHandler:),
                (IMP)wz_dataTaskWithURL, &gOrig_dataTaskURL);
    hook_method(sessionCls, @selector(dataTaskWithURL:),
                (IMP)wz_dataTaskWithURLNoComp, &gOrig_dataTaskURLNoComp);

    WZHOOK_INFO("net_logger: installed (3 hooks), posting to %s", [kReceiverURL UTF8String]);
    return true;
}

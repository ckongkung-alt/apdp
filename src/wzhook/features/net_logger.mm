#include "net_logger.h"
#include "../log.h"

#import <Foundation/Foundation.h>
#import <objc/runtime.h>

// Log file: app Documents/wzhook_net.log
static NSString* log_path(void) {
    NSArray* dirs = NSSearchPathForDirectoriesInDomains(NSDocumentDirectory, NSUserDomainMask, YES);
    return [[dirs firstObject] stringByAppendingPathComponent:@"wzhook_net.log"];
}

static void append_log(NSString* line) {
    NSString* path = log_path();
    NSString* entry = [NSString stringWithFormat:@"%@\n", line];
    NSFileHandle* fh = [NSFileHandle fileHandleForWritingAtPath:path];
    if (!fh) {
        [entry writeToFile:path atomically:NO encoding:NSUTF8StringEncoding error:nil];
    } else {
        [fh seekToEndOfFile];
        [fh writeData:[entry dataUsingEncoding:NSUTF8StringEncoding]];
        [fh closeFile];
    }
}

// Hook NSURLSession dataTaskWithRequest:completionHandler:
static IMP gOrig_dataTask = nil;

static id wz_dataTaskWithRequest(id self, SEL _cmd, NSURLRequest* req, id completion) {
    NSURL* url = req.URL;
    if (url) {
        NSString* line = [NSString stringWithFormat:@"[NET] %@ %@",
                          req.HTTPMethod ?: @"GET", url.absoluteString];
        append_log(line);
        WZHOOK_INFO("net: %s", [line UTF8String]);
    }
    return ((id(*)(id,SEL,NSURLRequest*,id))gOrig_dataTask)(self, _cmd, req, completion);
}

bool feature_net_logger_install(void) {
    // Clear log on each launch
    [@"=== WZHook net log ===\n" writeToFile:log_path()
                                  atomically:NO
                                    encoding:NSUTF8StringEncoding
                                       error:nil];

    Class cls = NSClassFromString(@"__NSCFURLSessionConfiguration");
    if (!cls) cls = NSClassFromString(@"NSURLSession");

    // Hook on NSURLSession directly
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
    WZHOOK_INFO("net_logger: installed, log -> %s", [log_path() UTF8String]);
    return true;
}

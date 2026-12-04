#pragma once
#include <os/log.h>
#define WZHOOK_INFO(fmt, ...)  os_log_info(OS_LOG_DEFAULT,  "[WZHook] " fmt, ##__VA_ARGS__)
#define WZHOOK_ERROR(fmt, ...) os_log_error(OS_LOG_DEFAULT, "[WZHook] " fmt, ##__VA_ARGS__)

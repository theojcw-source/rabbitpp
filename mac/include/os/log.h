#pragma once
// The log needs clang's __builtin_os_log_format: what is written to it is left out.
#include <stdint.h>
typedef struct os_log_s* os_log_t;
extern "C" os_log_t os_log_create(const char* subsystem, const char* category);
#define OS_LOG_DEFAULT ((os_log_t)0)
#define os_log(log, ...) ((void)(log))
#define os_log_info(log, ...) ((void)(log))
#define os_log_debug(log, ...) ((void)(log))
#define os_log_error(log, ...) ((void)(log))
#define os_log_fault(log, ...) ((void)(log))

#pragma once
// Profiling marks need clang's __builtin_os_log_format: none here, they are left out.
#include <os/log.h>
#include <stdint.h>
typedef uint64_t os_signpost_id_t;
#define OS_SIGNPOST_ID_NULL ((os_signpost_id_t)0)
#define OS_SIGNPOST_ID_INVALID ((os_signpost_id_t)~0)
#define OS_SIGNPOST_ID_EXCLUSIVE ((os_signpost_id_t)0xEEEEB0B5B2B2EEEE)
#define os_signpost_id_generate(log) ((void)(log), (os_signpost_id_t)1)
#define os_signpost_enabled(log) ((void)(log), false)
#define os_signpost_interval_begin(log, id, ...) ((void)(log), (void)(id))
#define os_signpost_interval_end(log, id, ...) ((void)(log), (void)(id))
#define os_signpost_event_emit(log, id, ...) ((void)(log), (void)(id))
#define OS_LOG_CATEGORY_POINTS_OF_INTEREST "PointsOfInterest"

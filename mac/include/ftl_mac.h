#pragma once
// What only macOS has, beside the POSIX headers of the library.
#include <stdint.h>
#include <sys/types.h>
#include <uuid/uuid.h>
typedef unsigned int fixpt_t;
// The memory of a process, as proc_pid_rusage() fills it in: only the field that was needed has a name.
typedef struct rusage_info_v4 {
	uint64_t before_[30];
	uint64_t ri_lifetime_max_phys_footprint;
	uint64_t after_[6];
} rusage_info_v4;
#ifdef __cplusplus
static_assert(sizeof(rusage_info_v4) == 296);
#endif
#define RUSAGE_INFO_V4 4
typedef void* rusage_info_t;
#define O_EVTONLY 0            /* the library's open() takes Linux's flags */
#define RENAME_SWAP 2
#define RENAME_EXCL 4
#define CLOCK_UPTIME_RAW 8
#define SOCK_MAXADDRLEN 255
struct radvisory { off_t ra_offset; int ra_count; };
extern "C" {
int proc_pid_rusage(int pid, int flavor, rusage_info_t* buffer);
uint64_t clock_gettime_nsec_np(int);
int renameatx_np(int, const char*, int, const char*, unsigned int);
}
#define POSIX_SPAWN_CLOEXEC_DEFAULT 0x4000
#define posix_spawn_file_actions_addinherit_np(actions, fd) posix_spawn_file_actions_adddup2(actions, fd, fd)

#pragma once
// What only macOS has, beside the POSIX headers of the library.
#include <cstdint>
#include <sys/types.h>
#include <uuid/uuid.h>
typedef struct rusage_info_v4 {
	uint8_t  ri_uuid[16];
	uint64_t ri_user_time;
	uint64_t ri_system_time;
	uint64_t ri_pkg_idle_wkups;
	uint64_t ri_interrupt_wkups;
	uint64_t ri_pageins;
	uint64_t ri_wired_size;
	uint64_t ri_resident_size;
	uint64_t ri_phys_footprint;
	uint64_t ri_proc_start_abstime;
	uint64_t ri_proc_exit_abstime;
	uint64_t ri_child_user_time;
	uint64_t ri_child_system_time;
	uint64_t ri_child_pkg_idle_wkups;
	uint64_t ri_child_interrupt_wkups;
	uint64_t ri_child_pageins;
	uint64_t ri_child_elapsed_abstime;
	uint64_t ri_diskio_bytesread;
	uint64_t ri_diskio_byteswritten;
	uint64_t ri_cpu_time_qos_default;
	uint64_t ri_cpu_time_qos_maintenance;
	uint64_t ri_cpu_time_qos_background;
	uint64_t ri_cpu_time_qos_utility;
	uint64_t ri_cpu_time_qos_legacy;
	uint64_t ri_cpu_time_qos_user_initiated;
	uint64_t ri_cpu_time_qos_user_interactive;
	uint64_t ri_billed_system_time;
	uint64_t ri_serviced_system_time;
	uint64_t ri_logical_writes;
	uint64_t ri_lifetime_max_phys_footprint;
	uint64_t ri_instructions;
	uint64_t ri_cycles;
	uint64_t ri_billed_energy;
	uint64_t ri_serviced_energy;
	uint64_t ri_interval_max_phys_footprint;
	uint64_t ri_runnable_time;
} rusage_info_v4;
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
/* posix_spawn is the library's: descriptors are kept unless marked close-on-exec. */
#define POSIX_SPAWN_CLOEXEC_DEFAULT 0
#define posix_spawn_file_actions_addinherit_np(actions, fd) 0

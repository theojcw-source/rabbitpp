#pragma once
// The calls and the first names only: Apple's header also describes the kernel's own structures.
#include <stddef.h>
#define CTL_KERN 1
#define KERN_OSTYPE 1
#define KERN_OSRELEASE 2
#define KERN_PROC 14
#define KERN_PROC_PID 1
#define P_TRACED 0x800
#define CTL_VM 2
#define CTL_HW 6
#define HW_NCPU 3
#define HW_PAGESIZE 7
#define HW_MEMSIZE 24
#define HW_AVAILCPU 25
#ifdef __cplusplus
extern "C" {
#endif
// What KERN_PROC_PID gives, 648 bytes: only the fields that say whether a debugger is there, and who the process is.
struct extern_proc { char other0[32]; int p_flag; char p_stat; int p_pid; char other1[199], p_comm[17], other2[36]; };
struct eproc { char other0[264]; int e_ppid; char other1[84]; };
struct kinfo_proc { struct extern_proc kp_proc; struct eproc kp_eproc; };
int sysctl(int* name, unsigned int names, void* old, size_t* old_size, void* set, size_t set_size);
int sysctlbyname(const char* name, void* old, size_t* old_size, void* set, size_t set_size);
#ifdef __cplusplus
}
#endif

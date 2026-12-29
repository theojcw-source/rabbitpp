// How doctest and others ask whether a debugger is there.
#include <sys/types.h>
#include <unistd.h>
#include <sys/sysctl.h>
#include <cstddef>
#include <cstdio>
int main() {
    int mib[4] = {CTL_KERN, KERN_PROC, KERN_PROC_PID, getpid()};
    struct kinfo_proc info;
    info.kp_proc.p_flag = 0;
    size_t size = sizeof info;
    int r = sysctl(mib, 4, &info, &size, nullptr, 0);
    std::printf("%d %zu %zu %d %d %d\n", r, size, offsetof(struct extern_proc, p_flag), info.kp_proc.p_pid == getpid(),
                info.kp_eproc.e_ppid == getppid(), (info.kp_proc.p_flag & P_TRACED) != 0);
}

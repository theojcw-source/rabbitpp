// What only macOS has sets the errno that the program reads, and takes this library's AT_FDCWD.
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <cstring>
extern "C" int renameatx_np(int, const char*, int, const char*, unsigned int);
extern "C" int renamex_np(const char*, const char*, unsigned int);
extern "C" int proc_pid_rusage(int, int, void**);
static void fresh(const char* p) { close(open(p, O_WRONLY | O_CREAT, 0644)); }
int main() {
    const char *a = "tmp/apple-a", *b = "tmp/apple-b", *c = "tmp/apple-c";
    fresh(a), fresh(b), unlink(c);
    const unsigned excl = 4;
    errno = 0;
    int r = renameatx_np(AT_FDCWD, a, AT_FDCWD, b, excl);
    printf("%d %d\n", r, errno == EEXIST);
    errno = 0, r = renamex_np(a, "tmp/none/there", excl);
    printf("%d %d\n", r, errno == ENOENT);
    errno = 0, r = renameatx_np(AT_FDCWD, a, AT_FDCWD, c, excl);
    printf("%d %d %d %d\n", r, errno, access(a, F_OK), access(c, F_OK));
    alignas(8) char use[1024];
    errno = 0, r = proc_pid_rusage(-5, 4, (void**)use);
    printf("%d %d\n", r, errno == ESRCH);
    printf("%d\n", proc_pid_rusage(getpid(), 4, (void**)use));
    char dir[1024];
    size_t n = confstr(_CS_DARWIN_USER_TEMP_DIR, dir, sizeof dir);
    printf("%d %d\n", n == strlen(dir) + 1, access(dir, W_OK));
    char text[] = "one\n", line[9];
    FILE* m = fmemopen(text, 4, "r");
    errno = 0, r = fileno(m);
    printf("%d %s", r, fgets(line, sizeof line, m));
    fclose(m), unlink(b), unlink(c);
}

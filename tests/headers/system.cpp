// The constants of the headers are those of the system calls, in C++ too.
#include <errno.h>
#include <fcntl.h>
#include <pthread.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <unistd.h>
#include <cstdio>
#include <thread>
int main() {
    const char* p = "tmp/headers-essai.txt";
    unlink(p);
    int f = open(p, O_CREAT | O_TRUNC | O_RDWR, 0644), w = (int)write(f, "bonjour", 7);
    struct stat s;
    int r = fstat(f, &s), g = open(p, O_CREAT | O_EXCL | O_RDWR, 0644);
    std::printf("%d %d %d %lld %d %d %d\n", f >= 0, w, r, (long long)s.st_size, S_ISREG(s.st_mode), g, errno == EEXIST);
    void* m = mmap(nullptr, 7, PROT_READ, MAP_SHARED, f, 0);
    std::printf("%.7s\n", m == MAP_FAILED ? "non" : (const char*)m);
    int e = 0, k = fork();
    if (!k) _exit(3);
    waitpid(k, &e, 0);
    pthread_mutex_t l = PTHREAD_MUTEX_INITIALIZER;
    int n = 0;
    std::thread t([&] { pthread_mutex_lock(&l), ++n, pthread_mutex_unlock(&l); });
    t.join();
    std::printf("%d %d %d\n", WEXITSTATUS(e), n, (int)QOS_CLASS_UTILITY);
    close(f), unlink(p);
}

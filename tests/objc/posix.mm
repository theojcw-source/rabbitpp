#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include <poll.h>
#include <signal.h>
#include <dirent.h>
#include <sys/mman.h>
#include <sys/file.h>
#include <sys/wait.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <sys/resource.h>
#include <spawn.h>
#include <pwd.h>
#include <pthread.h>
#include <time.h>
#include <cstdio>
#include <cstring>
#include <filesystem>
#import <Foundation/Foundation.h>
int main() {
    const char* p = "tmp/posix-essai.txt";
    int f = ::open(p, O_CREAT | O_TRUNC | O_RDWR, 0644); int w = (int)::write(f, "bonjour", 7);
    struct stat s; int r = ::fstat(f, &s); std::printf("ouvre %d ecrit %d taille %lld mode %o ligne %d\n", f >= 0, w, (long long)s.st_size, s.st_mode & 07777, S_ISREG(s.st_mode));
    int g = ::open(p, O_CREAT | O_EXCL | O_RDWR, 0644); std::printf("exclusif %d eexist %d\n", g, errno == EEXIST);
    std::printf("verrou %d\n", ::flock(f, LOCK_EX | LOCK_NB));
    void* m = ::mmap(nullptr, 7, PROT_READ, MAP_SHARED, f, 0); std::printf("mmap %.7s\n", m == MAP_FAILED ? "non" : (const char*)m);
    int t[2]; ::pipe(t); ::fcntl(t[0], F_SETFL, O_NONBLOCK); char c; long n = ::read(t[0], &c, 1); std::printf("tuyau %ld eagain %d\n", n, errno == EAGAIN);
    struct pollfd q{t[0], POLLIN, 0}; ::write(t[1], "x", 1); std::printf("poll %d %d\n", ::poll(&q, 1, 100), q.revents == POLLIN);
    struct sigaction a{}; a.sa_handler = SIG_IGN; std::printf("signal %d\n", sigaction(SIGPIPE, &a, nullptr));
    int e = 0; pid_t k = ::fork(); if (!k) ::_exit(3); ::waitpid(k, &e, 0); std::printf("fils %d\n", WEXITSTATUS(e));
    int sv[2]; std::printf("prise %d\n", ::socketpair(AF_UNIX, SOCK_STREAM, 0, sv)); struct rlimit l; std::printf("limite %d\n", ::getrlimit(RLIMIT_NOFILE, &l));
    struct passwd* u = ::getpwuid(::getuid()); std::printf("maison %d\n", u && u->pw_dir && u->pw_dir[0] == '/');
    NSDictionary* d = [NSFileManager.defaultManager attributesOfItemAtPath:@(p) error:nil]; std::printf("apple %llu\n", d.fileSize);
    std::printf("cpp %d %d\n", (int)std::filesystem::file_size(p), std::filesystem::last_write_time(p).time_since_epoch().count() != 0);
    ::close(f); std::printf("efface %d\n", ::unlink(p));
}

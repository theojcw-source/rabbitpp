#import <Foundation/Foundation.h>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <fcntl.h>
#include <unistd.h>
#include <chrono>
#include <filesystem>
int main() {
    std::printf("%d %d %d %d %d\n", EAGAIN, EWOULDBLOCK, ENOTEMPTY, ETIMEDOUT, ENOENT);
    int p[2]; pipe(p); fcntl(p[0], F_SETFL, fcntl(p[0], F_GETFL) | O_NONBLOCK);
    char c; long n = read(p[0], &c, 1); int e = errno;
    std::printf("%ld %d %d %s\n", n, e, errno == EAGAIN, std::strerror(e));
    errno = 0; std::printf("%d\n", errno); errno = ENAMETOOLONG; std::printf("%d %s\n", errno, strerror(errno));
    if (open("/nulle/part", O_RDONLY) < 0) std::printf("%d %s\n", errno, std::strerror(errno));
    char d[] = "/tmp/essaiXXXXXX"; mkdtemp(d); std::string f = std::string(d) + "/x"; close(open(f.c_str(), O_CREAT | O_WRONLY, 0600));
    int r = rmdir(d); std::printf("%d %d %d\n", r, errno, errno == ENOTEMPTY); unlink(f.c_str()); rmdir(d);
    std::error_code ec; std::filesystem::file_size("/nulle", ec); std::printf("%d\n", ec == std::errc::no_such_file_or_directory);
}

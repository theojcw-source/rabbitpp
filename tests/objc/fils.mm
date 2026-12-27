#import <Foundation/Foundation.h>
#include <cstdio>
#include <mutex>
#include <set>
#include <string>
#include <thread>
#include <atomic>
struct Fin { static std::atomic<int> n; int v = 7; ~Fin() { ++n; } };
std::atomic<int> Fin::n{0};
thread_local Fin fin; thread_local int compte = 3;
static const std::string& nom() { static std::string s = "partagé"; return s; }
int main() {
    std::mutex m; std::mutex* pm = &m; std::set<std::thread::id> ids; auto* pi = &ids; __block int total = 0; __block int faux = 0;
    std::thread t([&] { std::lock_guard<std::mutex> l(m); compte++; });
    t.join();
    dispatch_group_t g = dispatch_group_create();
    dispatch_queue_t q = dispatch_get_global_queue(0, 0);
    for (int i = 0; i < 400; ++i) dispatch_group_async(g, q, ^{
        std::string s; for (int k = 0; k < 200; ++k) s += std::to_string(k * i);
        try { if (i % 7 == 0) throw std::runtime_error(s); } catch (const std::exception& e) { if (s != e.what()) faux++; }
        std::lock_guard<std::mutex> l(*pm); total += int(nom().size()) + fin.v + (compte == 3 ? 0 : 1000); pi->insert(std::this_thread::get_id());
        if (std::this_thread::get_id() == std::thread::id()) faux++;
    });
    dispatch_group_wait(g, DISPATCH_TIME_FOREVER);
    __block int seuls = 0;
    for (int i = 0; i < 40; ++i) { NSThread* n = [[NSThread alloc] initWithBlock:^{ std::string s(5000, 'a'); std::lock_guard<std::mutex> l(*pm); seuls += int(s.size()) + fin.v; }]; [n start]; while (!n.finished) usleep(200); }
    usleep(100000);
    std::printf("%d %d %d %d %d\n", total, faux, seuls, ids.size() > 1, Fin::n.load() >= 40);
}

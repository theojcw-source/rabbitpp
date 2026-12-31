#include "w.h"
struct Data { Window* owner; long id; }; int main(void) { Data d = {0, 42}; Window w = {.data = &d}; return w.data->id != 42; }

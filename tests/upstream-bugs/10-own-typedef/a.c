#include "w.h"
struct Data { Window* owner; long pad, id; }; long unused(Window* w) { return w->data->id; }

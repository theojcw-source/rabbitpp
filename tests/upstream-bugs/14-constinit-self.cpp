int probe(); struct R { int v; R() : v(probe()) {} } r; struct Table { const Table* self; int count; char name[4]; };
constinit Table t = {&t, 7, "abc"}; int probe() { return t.self == &t ? t.count : 1; } int main() { return r.v - 7; }

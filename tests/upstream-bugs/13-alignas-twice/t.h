struct Empty {}; struct Outer { alignas(8) [[no_unique_address]] Empty pad; int x; }; static int counter;

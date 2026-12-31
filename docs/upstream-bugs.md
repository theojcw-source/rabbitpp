# Defects of FTLC 0.4.28 found on the way

Each has a small program in [tests/upstream-bugs](../tests/upstream-bugs). All were seen on arm64 macOS with the 0.4.28
sources, and clang takes all of them. FTLC 0.5.9 corrected 1, 4 and 5; 0.5.10 still has 2, 3, 6 and 7.
8 and 9 were first seen in 0.5.9 and are still in 0.5.10.

| Program | What FTLC does | Expected |
|---|---|---|
| `1-adl-global.cpp` | `call to 'a::f' is ambiguous`: a `std::string` argument brings in functions of the global namespace | calls `a::f` |
| `2-ms-struct.c` | ignores `ms_struct` without a word; the size is 4 | 8 |
| `3-unnamed-bitfield.c` | unnamed bit-fields raise the alignment; prints `8 4 4 4` | `5 1 2 1` on Apple's arm64 |
| `4-unnamed-namespace` | `multiple definition`: two files share an unnamed namespace that a header opened first | each file has its own |
| `5-c-vectors` | `'__ftl_gvec' does not name a type`: `vector_size` in a C file, beside a C++ file | compiles |
| `6-vector-struct` | the same, for a structure with a vector that C and C++ share | compiles |
| `7-enum-renamed` | `redefinition` of an enumerator, when one file reads the header with the enumeration's name changed by a macro | compiles |
| `8-set-braces.cpp` | `s = {first, last}` for a `std::set<std::string>`: `cannot use … iterator as a string` | takes the range |
| `9-bind-then-c` | `no matching member function for call to 'operator()()'` at the first line of a C file, for a `std::bind` that a C++ file before it puts in a `std::function` (macOS) | compiles |

# Defects of FTLC 0.4.28 found on the way

Each has a small program in [tests/upstream-bugs](../tests/upstream-bugs). All were seen on arm64 macOS with the 0.4.28
sources, and clang takes all of them. FTLC 0.5.9 corrected 1, 4 and 5; 0.5.10 still has 2, 3, 6 and 7.
8 and 9 were first seen in 0.5.9 and are still in 0.5.10. 10 to 15 come from FTLC's own list of issues, and are in 0.5.10; so are 16 and 17, found on a Mac.
2, 6, 7, 8, 10 to 15 and 17 are still in 0.6.1, tried on x86-64 Linux; 9 and 16 show on a Mac only and were not tried there with 0.6.1.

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
| `10-own-struct`, `10-own-typedef` | two C files define a structure of the same name, which a shared header only names: one file reads the members where the other has them ([#693](https://github.com/rysana-os/ftlc/issues/693)) | each file has its own |
| `11-static-template` | with a C file beside, a `static` variable template of a header has the value of the first C++ file in all ([#1759](https://github.com/rysana-os/ftlc/issues/1759)) | each file has its own |
| `12-template-then-c` | with a C file beside, `does not name a type` in a member of a template that the last C++ file defines ([#1789](https://github.com/rysana-os/ftlc/issues/1789)) | compiles |
| `13-alignas-twice` | `redefinition` of a class with `alignas(8) [[no_unique_address]]` that two files read ([#1767](https://github.com/rysana-os/ftlc/issues/1767)) | compiles |
| `14-constinit-self.cpp` | a `constinit` object with its own address and an array of `char` is zero until its turn comes ([#2380](https://github.com/rysana-os/ftlc/issues/2380)) | set before the program starts |
| `15-cast-function` | a C++ file calls a function that a C file converted to another type of pointer: nothing happens, and the result is 0 ([#2354](https://github.com/rysana-os/ftlc/issues/2354)) | calls it |
| `16-methods-then-c` | on macOS, with two C files after the C++ ones and `dlsym` in the first: a call through a pointer to a member, or of a `std::bind` or `std::function` that holds one, does nothing and gives 0 (0.5.10 itself stops with an error in some of these programs) | calls the method |
| `17-function-to-enum` | `invalid conversion from 'int' to 'strat'`, at a place of no relation: the program has a `std::function<void(int)>`, and takes the address of a C function of an `enum` | compiles |
| `18-member-value` | `int* p(decltype(box)::ptr);` was read as a function: another number printed; fixed in 0.5.11, taken from there | `7 2 5 2 3 5` |
| `19-quoted` | `std::quoted` refused a `std::pmr::string`; fixed in 0.6.x, taken from there | compiles |

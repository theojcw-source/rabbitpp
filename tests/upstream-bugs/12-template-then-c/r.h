#pragma once
namespace model { struct Input { int value; };
template <class T> struct Reader { static int read(); static int convert(Input); };
template <class T> int Reader<T>::read() { return convert({42}); }
extern template int Reader<int>::read(); }

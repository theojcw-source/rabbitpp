#include "r.h"
namespace output { struct Value { int n; }; }
namespace model { template <class T> int Reader<T>::convert(Input x) { output::Value v{x.value}; return v.n; }
template int Reader<int>::read(); }

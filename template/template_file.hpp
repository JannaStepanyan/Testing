#ifndef TEMPLATE_FILE_HPP
#define TEMPLATE_FILE_HPP

template <int N>
struct Factorial;

template <>
struct Factorial<0>;

#include "template_file.cpp"
#endif

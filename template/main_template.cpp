#include <iostream>
#include "template_file.hpp"

int main()
{
    std::cout << Factorial<5>::value << std::endl;
    std::cout << Factorial<10>::value << std::endl;
    return 0;
}

//#include "my_class.h"
#include <iostream>

/*
 *
 *
class MY_CLASS
{
public:
    MY_CLASS (int a);
    void func_print();

private:
    int m_val;
}

 * */

template<typename T>
MY_CLASS<T>::MY_CLASS(T arg) 
    : m_val(arg)
{

} 

template<typename T>
void MY_CLASS<T>::func_print()
{
    std::cout << m_val;
}





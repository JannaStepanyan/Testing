#include "my_class.h"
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

MY_CLASS::MY_CLASS(int arg) 
    : m_val(arg)
{

} 

void MY_CLASS::func_print()
{
    std::cout << m_val;
}





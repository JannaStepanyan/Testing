#pragma once

template<typename T>
class MY_CLASS
{
public:
    MY_CLASS (T a);
    void func_print();
   
private:
    T m_val;
};


#include "my_class.cpp"

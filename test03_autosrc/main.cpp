#include<iostream>
#include"xlog.h"
#include"xthread.hpp"
int main()
{
    std::cout << "Hello CMake." << std::endl;
    xlog();
    xthread();
    return 0;
}
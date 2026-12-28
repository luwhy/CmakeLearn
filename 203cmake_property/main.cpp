#include <iostream>

int main()
{
    std::cout << "Hello CMake Property!" << std::endl;
    #ifdef PARA1
    std::cout << "PARA1:" << PARA1 << std::endl;
    #endif

    #ifdef PARA2
    std::cout <<"PARA2:"<<PARA2<<std::endl;
    #endif
    return 0;
}
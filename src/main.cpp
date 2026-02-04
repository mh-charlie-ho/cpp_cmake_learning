#include <tutorial/add.hpp>

#include <iostream>

int main()
{
    tutorial::add addition(3.0f, 4.0f);
    std::cout << addition.result() << std::endl;
    return 0;
}
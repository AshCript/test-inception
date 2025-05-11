#include <iostream>

int main(void)
{
    int a;
    int b;
    int tmp;

    a = 1;
    b = 2;
    tmp = a;
    a = b;
    b = tmp;
    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    return (0);
}
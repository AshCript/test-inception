#include <iostream>

int main(int ac, char **av)
{
    int i;

    i = 0;
    while (++i < ac)
        std::cout << av[i];
    std::cout << std::endl;
    return (0);
}
#include "Harl.hpp"
#include <iostream>

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cout << "Usage: <./harlFilter> <complain>" << std::endl;
        return 1;
    }
    class Harl harl;
    harl.complain(av[1]);
    return 0;
}
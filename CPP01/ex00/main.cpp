#include "Zombie.hpp"
#include <iostream>

int main()
{
    Zombie *john = newZombie("John");
    john->announce();
    delete john;

    randomChump("Jane");
    return 0;
}

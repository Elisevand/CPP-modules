#include "Zombie.hpp"
#include <iostream>

// Besoin du constructeur par defaut dans zombieHorde
Zombie::Zombie() 
{
    std::cout << "Zombie constructor called." << std::endl;
}

Zombie::~Zombie()
{
    std::cout << "Zombie destructor called: " << this->_name << " is destroyed." << std::endl;
}

void Zombie::setName(std::string name)
{
    this->_name = name;
}


void Zombie::announce(void)
{
    std::cout << this->_name << ":  BraiiiiiiinnnzzzZ..." << std::endl; 
}

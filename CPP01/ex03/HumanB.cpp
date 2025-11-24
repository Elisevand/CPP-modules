#include "HumanB.hpp"
#include <iostream>

// pas obligatoire de passer par la liste d'initialisation car pointeur et pas reference
HumanB::HumanB(std::string name)
    : _name(name), weapon(NULL)
{}
void HumanB::setWeapon(Weapon &weapon)
{
    this->weapon = &weapon;
}

void HumanB::attack()
{
    if (weapon)
        std::cout << _name << " attacks with their " 
            << weapon->getType() << std::endl;
    else
        std::cout << _name << "has no weapon" << std::endl;
}

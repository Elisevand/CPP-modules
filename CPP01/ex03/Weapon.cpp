#include "Weapon.hpp"
#include <iostream>

// utilisaton liste d'initialisation comme les autres .cpp
Weapon::Weapon(std::string type)
    : _type(type)
{}

// besoin du getType et setType car _type est un attribut prive
// et l'arme peut etre changee pour le HumanB
std::string Weapon::getType()
{
    return (_type);
}

void Weapon::setType(std::string type)
{
    _type = type;
}

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"
#include <iostream>

// comme HumanB n'a pas toujours d'arme, on utilise un pointeur plutot
// qu'une reference
// de plus, on s'assure que les humains puissent partager la meme arme

class HumanB {
    private:
        std::string _name;
        Weapon *weapon;
    public:
        HumanB(std::string name);
        void setWeapon(Weapon &weapon);
        void attack();
};

#endif
#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"
#include <iostream>

// Comme on sait que HumanA devra toujours avoir une arme,
// on peut utiliser une reference qui est par definition toujours
// non-nulle
// de plus, on s'assure que les humains puissent partager la meme arme

class HumanA {
    private:
        std::string _name;
        Weapon &weapon;
    public:
        HumanA(std::string name, Weapon &weapon);
        void attack();

};

#endif
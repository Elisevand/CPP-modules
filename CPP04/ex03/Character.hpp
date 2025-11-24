#pragma once
#include "ICharacter.hpp"

class AMateria;

class Character : public ICharacter {
    private:
        std::string _name;
        AMateria *_inventory[4];
    public:
        Character();
        Character(const std::string &name);
        Character(const Character &other);
        Character &operator=(const Character &other);
        virtual ~Character();

        std::string const &getName() const;
        
        AMateria* getInventoryItem(int idx) const;

        virtual void equip(AMateria *m);
        virtual void unequip(int idx);
        virtual void use(int idx, ICharacter &target);
};

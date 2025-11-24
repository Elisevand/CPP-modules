#include "Character.hpp"
#include "AMateria.hpp"

class AMateria;

Character::Character() : _name("Someone") {
    for (int i = 0; i < 4; i++)
        _inventory[i] = NULL;
    std::cout << "Character constructor called" << std::endl;
}

Character::Character(const std::string &name) : _name(name) {
    for (int i = 0; i < 4; i++)
        _inventory[i] = NULL;
    std::cout << "Character " << _name << " created" << std::endl;    
}

Character::Character(const Character &other) : _name(other._name) {
    for (int i = 0; i < 4; i++)
       _inventory[i] = NULL;
    for (int i = 0; i < 4; i++) {
        if (other._inventory[i] != NULL)
            _inventory[i] = other._inventory[i]->clone();
    }
    std::cout << "Character copy constructor called" << std::endl;
}

Character &Character::operator=(const Character &other) {
    if (this != &other)
    {
        _name = other.getName();
        // supprime les anciens materia
        for (int i = 0; i < 4; i++) {
            if (_inventory[i] != NULL) {
                delete _inventory[i];
                _inventory[i] = NULL;
            }
        }
        // rajoute les nouveaux materia
        for (int i = 0; i < 4; i++) {
            if (other._inventory[i] != NULL)
                _inventory[i] = other._inventory[i]->clone();
        }   
    }
    std::cout << "Character copy assignment operator called" << std::endl;
    return (*this);
}

Character::~Character() {
    for (int i = 0; i < 4; i++) {
        if (_inventory[i] != NULL)
            delete _inventory[i];
    }
    std::cout << "Character destructor called" << std::endl;
}

std::string const &Character::getName() const {
    return (_name);
}

AMateria* Character::getInventoryItem(int idx) const {
        if (idx >= 0 && idx < 4) {
            return _inventory[idx];
        }
        return NULL;
    }

void Character::equip(AMateria *m) {
    if (m == NULL)
        return ;

    for (int i = 0; i < 4; i++) 
    {
        if (_inventory[i] == NULL) 
        {
            _inventory[i] = m;
            return ;
        }
    }
        std::cout << "Inventory is already full!" << std::endl;
}

void Character::unequip(int idx) {
    if (idx >= 0 && idx < 4 && _inventory[idx] != NULL) {
        _inventory[idx] = NULL;
    }
}

void Character::use(int idx, ICharacter &target) {
    if (idx >= 0 && idx < 4 && _inventory[idx] != NULL) {
        _inventory[idx]->use(target);
    }
}

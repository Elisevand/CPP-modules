#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() 
    : ClapTrap("_clap_name"), _name("") {
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 30;
    _max_hit_points = 100;
    std::cout << "DiamondTrap default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &name)
    : ClapTrap(name + "_clap_name"), ScavTrap(name),
    FragTrap(name), _name(name) {
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 30;
    _max_hit_points = 100;
        std::cout << "DiamondTrap named " << _name << " created" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
    : ClapTrap(other), ScavTrap(other), 
    FragTrap(other), _name(other._name) {
    std::cout << "DiamondTrap copy constructor called" << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other) {
    if (this != &other)
    {
        ClapTrap::operator=(other);
        _name = other._name;        
    }
    std::cout << "DiamondTrap assignment operator called" << std::endl;
    return *this;
}

DiamondTrap::~DiamondTrap() {
    std::cout << "DiamondTrap destructor called" << std::endl;
}

void DiamondTrap::attack(const std::string &target) {
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI() {
    std::cout << "My DiamondTrap name is " << _name << " and my ClapTrap name is " 
              << ClapTrap::_name << std::endl;
}

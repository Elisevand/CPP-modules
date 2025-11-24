#include "FragTrap.hpp"

FragTrap::FragTrap()
    : ClapTrap() {
    _hit_points = 100;
    _energy_points = 100;
    _attack_damage = 30;
    _max_hit_points = 100;
    std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string &name) 
    : ClapTrap(name) {
    _hit_points = 100;
    _energy_points = 100;
    _attack_damage = 30;
    _max_hit_points = 100;
    std::cout << "FragTrap named " << name << " created" << std::endl;    
}

FragTrap::FragTrap(const FragTrap &other)
    : ClapTrap(other) {
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
    if (this != &other)
        ClapTrap::operator=(other);
    std::cout << "FragTrap assignment operator called" << std::endl;
    return (*this);
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap destructor called" << std::endl;
}

void FragTrap::highFivesGuys(void) {
    std::cout << "FragTrap wants a high five!" << std::endl;
}

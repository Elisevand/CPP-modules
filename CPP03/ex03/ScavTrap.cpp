#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
    : ClapTrap() {
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 20;
    _max_hit_points = 100;
    std::cout << "ScavTrap default constructor called" << std::endl;
}
 
ScavTrap::ScavTrap(const std::string &name) 
    : ClapTrap(name) {
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 20;
    _max_hit_points = 100;
    std::cout << "ScavTrap named " << name << " created" << std::endl;    
}

ScavTrap::ScavTrap(const ScavTrap &other)
    : ClapTrap(other) {
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
    if (this != &other)
        ClapTrap::operator=(other);
    std::cout << "ScavTrap assignment operator called" << std::endl;
    return (*this);
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap destructor called" << std::endl;
}

void ScavTrap::attack(const std::string &target) {
    if (!canAttack(_energy_points, _hit_points)) {
        printNoAttackMessage_scav(_name);
        return ;
    }
    printAttackMessage_scav(_name, target, _attack_damage);
    _energy_points -= 1;
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap is now in Gate keeper mode" << std::endl;
}

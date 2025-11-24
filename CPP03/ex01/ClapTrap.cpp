#include "ClapTrap.hpp"

ClapTrap::ClapTrap() 
    : _name(""), _hit_points(10), 
    _energy_points(10), _attack_damage(0), _max_hit_points(10) {
    std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name) 
    : _name(name), _hit_points(10), 
    _energy_points(10), _attack_damage(0), _max_hit_points(10) {
    std::cout << "ClapTrap named " << _name << " created" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
    : _name(other._name), _hit_points(other._hit_points),
    _energy_points(other._energy_points), _attack_damage(other._attack_damage), _max_hit_points(other._max_hit_points) {
    std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other)
    {
        _name = other._name;
        _energy_points = other._energy_points;
        _hit_points = other._hit_points;
        _attack_damage = other._attack_damage;
        _max_hit_points = other._max_hit_points;
    }
    std::cout << "ClapTrap assignment operator called" << std::endl;
    return (*this);
}

ClapTrap::~ClapTrap() {
    std::cout << "Destructor called" << std::endl;
}

void ClapTrap::attack(const std::string &target) {
    if (!canAttack(_energy_points, _hit_points)) {
        printNoAttackMessage(_name);
        return ;
    }
    printAttackMessage(_name, target, _attack_damage);
    _energy_points -= 1;
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (!canTakeDamage(_hit_points)) {
        printNoTakeDamageMessage(_name);
        return ;
    }
    printTakeDamageMessage(_name, amount);
    _hit_points -= amount;
    if (_hit_points < 0)
        _hit_points = 0;
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (!canBeRepaired(_energy_points, _hit_points, _max_hit_points)) {
        printNoBeRepairedMessage(_name);
        return ;
    }
    printBeRepairedMessage(_name, amount);
    _hit_points = _hit_points + amount;
    if (_hit_points > _max_hit_points)
        _hit_points = _max_hit_points;
    _energy_points -= 1;
}

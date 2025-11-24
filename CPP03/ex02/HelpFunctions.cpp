#include <iostream>
#include "ClapTrap.hpp"

// attack
bool canAttack(int energy_points, int hit_points) {
    return (energy_points > 0 && hit_points > 0);
}

void printAttackMessage(const std::string &name, const std::string &target, int attack_damage) {
    if (name.empty())
        std::cout << "An unknown ClapTrap attacks "; 
    else
        std::cout << "ClapTrap " << name << " attacks ";
    if (target.empty())
        std::cout << "something, causing " << attack_damage << " points of damage!" << std::endl;
    else
        std::cout << target << ", causing " << attack_damage << " points of damage!" << std::endl;
}

void printNoAttackMessage(const std::string &name)
{
    if (name.empty()) {        
        std::cout << "An unknown ClapTrap can't attack!" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << name << " can't attack!" << std::endl;
}

// for ScavTrap
void printAttackMessage_scav(const std::string &name, const std::string &target, int attack_damage) {
    if (name.empty())
        std::cout << "An unknown ScavTrap attacks "; 
    else
        std::cout << "ScavTrap " << name << " attacks ";
    if (target.empty())
        std::cout << "something, causing " << attack_damage << " points of damage!" << std::endl;
    else
        std::cout << target << ", causing " << attack_damage << " points of damage!" << std::endl;
}

void printNoAttackMessage_scav(const std::string &name)
{
    if (name.empty()) {        
        std::cout << "An unknown ScavTrap can't attack!" << std::endl;
        return ;
    }
    std::cout << "ScavTrap " << name << " can't attack!" << std::endl;
}

// takeDamage
bool canTakeDamage(int hit_points)
{
    return (hit_points > 0);
}

void printNoTakeDamageMessage(const std::string &name) {
    if (name.empty()) {
        std::cout << "An unknown ClapTrap has no health left and needs to be repaired!" << std::endl;
        return ;
        }
    std::cout << "ClapTrap " << name << " has no health left and needs to be repaired!" << std::endl;
}

void printTakeDamageMessage(const std::string &name, unsigned int amount)
{
    if (name.empty()) {
        std::cout << "An unknown ClapTrap takes " << amount << " damage!" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << name << " takes " << amount << " damage!" << std::endl;
}

// beRepaired
bool canBeRepaired(int energy_points, int hit_points, int max_hit_points) {
    return (energy_points > 0 && hit_points < max_hit_points && hit_points > 0);
}

void printNoBeRepairedMessage(const std::string &name) {
    if (name.empty()) {
        std::cout << "An unknown ClapTrap can't repair himself!" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << name << " can't repair himself!" << std::endl;
}

void printBeRepairedMessage(const std::string &name, unsigned int amount) {
    if (name.empty()) {
        std::cout << "An unknown ClapTrap repaired himself for " << amount << " health!" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << name << " repaired himself for " << amount << " health!" << std::endl;
}

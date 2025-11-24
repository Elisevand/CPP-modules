#pragma once

#include "ClapTrap.hpp"

class ScavTrap : public virtual ClapTrap {
    private:

    public:
        ScavTrap();
        ScavTrap(const std::string &name);
        ScavTrap(const ScavTrap &other);
        ScavTrap &operator=(const ScavTrap &other);
        ~ScavTrap();

        void attack(const std::string &target);
        void guardGate();
};

void printAttackMessage_scav(const std::string &name, const std::string &target, int attack_damage);
void printNoAttackMessage_scav(const std::string &name);
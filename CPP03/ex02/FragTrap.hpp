#pragma once

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap {
    private:

    public:
        FragTrap();
        FragTrap(const std::string &name);
        FragTrap(const FragTrap &other);
        FragTrap &operator=(const FragTrap &other);
        ~FragTrap();

        void highFivesGuys(void);
};

void printAttackMessage_scav(const std::string &name, const std::string &target, int attack_damage);
void printNoAttackMessage_scav(const std::string &name);
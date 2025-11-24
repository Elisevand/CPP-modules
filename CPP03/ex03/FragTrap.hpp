#pragma once

#include "ClapTrap.hpp"

class FragTrap : public virtual ClapTrap {
    private:

    public:
        FragTrap();
        FragTrap(const std::string &name);
        FragTrap(const FragTrap &other);
        FragTrap &operator=(const FragTrap &other);
        ~FragTrap();

        void highFivesGuys(void);
};

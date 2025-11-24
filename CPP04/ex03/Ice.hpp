#pragma once
#include "AMateria.hpp"

class Ice : public AMateria {
    private:
    
    public:
        Ice();
        Ice(const Ice &other);
        Ice &operator=(const Ice &other);
        virtual ~Ice();

        AMateria* clone() const;
        virtual void use(ICharacter& target);   
};


#pragma once
#include "AMateria.hpp"

class Cure : public AMateria {
    private:
    
    public:
        Cure();
        Cure(const Cure &other);
        Cure &operator=(const Cure &other);
        virtual ~Cure();

        AMateria* clone() const;
        virtual void use(ICharacter& target);   
};


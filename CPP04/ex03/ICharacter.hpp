#pragma once
#include <iostream>

class AMateria;

// I signifie Interface
// Interface != Classe

// Une interface, contrairement aux classes, 
// ne possede que des fonctions virtuelles PURES

// Toutes les methodes sont virtuelles donc pas besoin de les 
// redefinir dans un fichier ICharacter.cpp

class ICharacter
{
    public:
        virtual ~ICharacter() {}
        virtual std::string const & getName() const = 0;
        virtual void equip(AMateria* m) = 0;
        virtual void unequip(int idx) = 0;
        virtual void use(int idx, ICharacter& target) = 0;
};

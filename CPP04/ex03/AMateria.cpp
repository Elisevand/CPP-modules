#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria() : _type("") {
    std::cout << "AMateria default constructor called" << std::endl;
}

AMateria::AMateria(std::string const &type) : _type(type) {
    std::cout << "AMateria " << type << " created" << std::endl;
}

AMateria::AMateria(const AMateria &other) : _type(other._type) {
    std::cout << "AMateria copy constructor called" << std::endl;
}

AMateria &AMateria::operator=(const AMateria &other) {
    (void)other;
    // if (this != &other)
        // _type = other._type n'a pas de sens car un ice ou un cure ne peut pas changer
        // de type avec reassignation car le type est intrinseque a la classe
    std::cout << "AMateria copy operator" << std::endl;
    return (*this);
}

AMateria::~AMateria() {
    std::cout << "AMateria destructor called" << std::endl;
}

std::string const &AMateria::getType() const {
    return (_type);
}

/*
    Fonction virtuelle pure qui est utilisee dans les classes enfant
*/
// AMateria *AMateria::clone() const {
// }

void AMateria::use(ICharacter &target) {
    std::cout << "* uses some Materia on " << target.getName() << " *" << std::endl;
}

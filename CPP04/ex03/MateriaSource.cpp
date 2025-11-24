#include "MateriaSource.hpp"

MateriaSource::MateriaSource() {
    for (int i = 0; i < 4; i++) {
        _materias[i] = NULL;
    }
    std::cout << "MateriaSource constructor called" << std::endl;
}

MateriaSource::MateriaSource(const MateriaSource &other) {
    for (int i = 0; i < 4; i++) {
        _materias[i] = NULL;
    }
    for (int i = 0; i < 4; i++) {
        if (other._materias[i] != NULL) {
            _materias[i] = other._materias[i]->clone();
        }
    }
    std::cout << "MateriaSource copy constructor called" << std::endl;
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other) {
    if (this != &other) {
        // Supprimer les anciens materias
        for (int i = 0; i < 4; i++) {
            if (_materias[i] != NULL) {
                delete _materias[i];
                _materias[i] = NULL;
            }
        }
        // Copier les nouveaux
        for (int i = 0; i < 4; i++) {
            if (other._materias[i] != NULL) {
                _materias[i] = other._materias[i]->clone();
            }
        }
    }
    std::cout << "MateriaSource assignment operator called" << std::endl;
    return *this;
}

MateriaSource::~MateriaSource() {
    for (int i = 0; i < 4; i++) {
        if (_materias[i] != NULL) {
            delete _materias[i];
        }
    }
    std::cout << "MateriaSource destructor called" << std::endl;
}

void MateriaSource::learnMateria(AMateria* m) {
    if (m == NULL) return;
    for (int i = 0; i < 4; i++) {
        if (_materias[i] == NULL) {
            _materias[i] = m->clone();
            delete m;
            return;
        }
    }
    delete m;
    std::cout << "MateriaSource is full!" << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const &type) {
    for (int i = 0; i < 4; i++) {
        if (_materias[i] != NULL && _materias[i]->getType() == type) {
            return _materias[i]->clone();
        }
    }
    return NULL;
}

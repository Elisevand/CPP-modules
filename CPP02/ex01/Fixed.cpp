#include "Fixed.hpp"

const int Fixed::_bits_nbr = 8;

Fixed::Fixed():_number(0) {
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other) {
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        _number = other.getRawBits();
    }
    return *this;
}

Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const {
    // std::cout << "getRawBits member function called" << std::endl;
    return _number;
}

void Fixed::setRawBits(int const raw) {
    _number = raw;
}

// Fonctions rajoutees
/* 
    Dans les consignes, _bits_nbr = 8 donc 
    seulements 8 bits pourront contenir l'information
    de la virgule.

    << pour decaler a gauche -> multiplie par 2^n
    >> pour decaler a droite -> divise par 2^n
*/

/*
            1 er cas: nbr est un int
    On deplace les bits de nbr de 8 positions vers 
    la gauche en rajoutant des 0 a la suite

    nbr << _bits_nbr = nbr * 256
*/
Fixed::Fixed(const int nbr) {
    std::cout << "Int constructor called" << std::endl;
    _number = (nbr << _bits_nbr);
}

/*
            2eme cas: nbr est un float!
    pour les float il faut utiliser la multiplication
    car le decalage de bits ne fonctionne pas

    Les nombres float sont enregistres en memoire sous
    le format IEEE754 qui n'est pas compatible avec un
    simple decalage de bits
    - 1 bit de signe
    - 8 bits d'exposant (= combien de fois il faut multiplier ou diviser par 2 
                         = "taille" ou decalage de la virgule)
    - 23 bits de mantisse (=precision du nombre 
                           = partie "decimale" du binaire)

    (-1)^signe × 1.mantisse × 2^(exposant - 127)
*/
Fixed::Fixed(const float nbr) {
    std::cout << "Float constructor called" << std::endl;
    _number = roundf(nbr *(1 << _bits_nbr));
}

/*
    lorsque _number provient d'un int, 
    comme on avait fait *256, on fait maintenant
    / 256 (= on deplace les bits de 8 positions a
    droite)

    lorsque _number provient d'un float,
    comme on a arrondi, on peut suivre la meme logique
*/
int Fixed::toInt(void) const {
    return _number >> _bits_nbr;
}

/* 
    meme idee que pour toInt
    Ici si on avait un float qui avait ete enregistre
    en int, et qu'on se retrouve a refaire un float,
    on pourrait avoir une petite variation selon
    la precision du float, vu qu'on l'a arrondi au 
    superieur ou inferieur et qu'on a seulement 8 bits
    pour enregistrer l'information de la partie decimale
*/
float Fixed::toFloat(void) const {
    return (float)_number / (float)(1 << _bits_nbr);
}

/*
    permet d'imprimer sous forme de float en utilisant 
    l'operateur << dans main.cpp
*/
std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}

#include "Fixed.hpp"

const int Fixed::_bits_nbr = 8;

// Constructeurs
Fixed::Fixed():_number(0) {
    // std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other) {
    // std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other) {
    // std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        _number = other.getRawBits();
    }
    return *this;
}

Fixed::Fixed(const int nbr) {
    // std::cout << "Int constructor called" << std::endl;
    _number = (nbr << _bits_nbr);
}

Fixed::Fixed(const float nbr) {
    // std::cout << "Float constructor called" << std::endl;
    _number = roundf(nbr *(1 << _bits_nbr));
}

// Destructeur
Fixed::~Fixed() {
    // std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const {
    // std::cout << "getRawBits member function called" << std::endl;
    return _number;
}

void Fixed::setRawBits(int const raw) {
    _number = raw;
}

int Fixed::toInt(void) const {
    return _number >> _bits_nbr;
}

float Fixed::toFloat(void) const {
    return (float)_number / (float)(1 << _bits_nbr);
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}

// Fonctions supplementaires
// 6 Comparaison
bool Fixed::operator>(const Fixed &other) const {
    return this->getRawBits() > other.getRawBits();
}
bool Fixed::operator<(const Fixed &other) const {
    return this->getRawBits() < other.getRawBits();
}
bool Fixed::operator>=(const Fixed &other) const {
    return this->getRawBits() >= other.getRawBits();
}
bool Fixed::operator<=(const Fixed &other) const {
    return this->getRawBits() <= other.getRawBits();
}
bool Fixed::operator==(const Fixed &other) const {
    return this->getRawBits() == other.getRawBits();

}
bool Fixed::operator!=(const Fixed &other) const {
    return this->getRawBits() != other.getRawBits();

}

// 4 Arithmetique
Fixed Fixed::operator+(const Fixed &other) const {
    Fixed result;
    result.setRawBits((this->getRawBits() + other.getRawBits()));
    return result;
}
Fixed Fixed::operator-(const Fixed &other) const {
    Fixed result;
    result.setRawBits((this->getRawBits() - other.getRawBits()));
    return result;
}
// il faut diviser le resultat par 256 sinon on obtient un chiffre beaucoup trop grand
Fixed Fixed::operator*(const Fixed &other) const {
    Fixed result;
    result.setRawBits((this->getRawBits() * other.getRawBits()) >> _bits_nbr);
    return result;
}
// il faut multiplier par 256 avant de diviser sinon on obtient 0
Fixed Fixed::operator/(const Fixed &other) const {
    Fixed result;
    result.setRawBits((this->getRawBits() << _bits_nbr) / other.getRawBits());
    return result;
}

// 4 Incrementation
Fixed &Fixed::operator++() {
    this->_number += 1;
    return *this;
}
Fixed Fixed::operator++(int) {
    Fixed tmp = *this;
    this->_number += 1;
    return tmp;
}
Fixed &Fixed::operator--() {
    this->_number -= 1;
    return *this;
}
Fixed Fixed::operator--(int) {
    Fixed tmp = *this;
    this->_number -= 1;
    return tmp;
}

// 4 dernieres fonctions
Fixed &Fixed::min(Fixed &a, Fixed &b) {
    if (a < b)
        return a;
    return b;
}
const Fixed &Fixed::min(const Fixed &a, const Fixed &b) {
    if (a < b)
        return a;
    return b;
}
Fixed &Fixed::max(Fixed &a, Fixed &b) {
    if (a > b)
        return a;
    return b;
}
const Fixed &Fixed::max(const Fixed &a, const Fixed &b) {
    if (a > b)
        return a;
    return b;
}

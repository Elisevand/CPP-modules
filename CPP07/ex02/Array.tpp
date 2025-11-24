#include "Array.hpp"

template<typename T>
Array<T>::Array() : _ptr(0), _size(0) {}

// il faut ecrire new T[_size]() avec precisement () pour
// forcer la value-initialization
// sans ca, on laisse les valeurs non initialisees donc des valeur indeterminees
// par exemple pour les int on initialise a 0
// On evite donc des valeurs indefinies si T est un type fondamental
// (=de base fourni par le langage, par exemple une class n'en est pas un)
// si on met un array de class, on utilisera le constructeur par defaut de
// la classe donc les valeurs seront initialisees de cette maniere

template<typename T>
Array<T>::Array(unsigned int n) : _ptr(0), _size(n) {
    if (_size > 0) {
        _ptr = new T[_size]();
    } else {
        _ptr = 0;
    }
}

template<typename T>
Array<T>::Array(const Array& other) : _ptr(0), _size(other._size) {
    if (_size > 0) {
        _ptr = new T[_size]();
        for (std::size_t i = 0; i < _size; ++i)
            _ptr[i] = other._ptr[i];
    } else {
        _ptr = 0;
    }
}

template<typename T>
Array<T>& Array<T>::operator=(const Array& other) {
    if (this != &other) {
        T* new_ptr;
        if (other._size > 0) {
            new_ptr = new T[other._size]();
            for (std::size_t i = 0; i < other._size; ++i)
                new_ptr[i] = other._ptr[i];
        } else {
            new_ptr = 0;
        }
        delete[] _ptr;
        _ptr  = new_ptr;
        _size = other._size;
    }
    return *this;
}

template<typename T>
Array<T>::~Array() {
    delete[] _ptr;
}

template<typename T>
std::size_t Array<T>::size() const {
    return _size;
}

template<typename T>
T& Array<T>::operator[](std::size_t i) {
    if (i >= _size) 
        throw OutOfBounds();
    return _ptr[i];
}

template<typename T>
const T& Array<T>::operator[](std::size_t i) const {
    if (i >= _size) 
        throw OutOfBounds();
    return _ptr[i];
}

template<typename T>
const char* Array<T>::OutOfBounds::what() const throw() {
    return "Array index out of bounds";
}
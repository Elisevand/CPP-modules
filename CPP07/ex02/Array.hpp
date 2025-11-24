#pragma once
#include <iostream>
#include <exception>

template<typename T>
class Array {
    private:
        T *_ptr;
        std::size_t _size;
    public:
    // Constructeurs et destructeur
        Array();
        Array(const unsigned int n);
        Array(const Array &other);
        Array &operator=(const Array &other);
        ~Array();

    // surcharge operateur []
        T& operator[](std::size_t i);
        const T& operator[](std::size_t i) const;

    // acces a size
        std::size_t size() const;

    // exception si on accede hors de la size
        class OutOfBounds : public std::exception {
            public:
                const char* what() const throw();
        };
};


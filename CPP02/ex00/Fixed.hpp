#pragma once

class Fixed {
    private:
        int _number;
        static const int _bits_nbr;
    public:
    // constructeur par défaut
        Fixed();
    // constructeur de recopie
        Fixed(const Fixed &other);
    // surcharge de l'opérateur d'affectation
        Fixed &operator=(const Fixed &other);
    // destructeur
        ~Fixed();
        
        int getRawBits(void) const;
        void setRawBits(int const raw);
};
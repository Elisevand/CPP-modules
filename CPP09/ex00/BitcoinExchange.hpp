/*
    Map est un conteneur associatif qui permet de lier des paires
    de valeurs
*/
#include <iostream>
#include <map>
#include <exception>
#include <fstream>
#include <cfloat>
#include <cmath>

class BitcoinExchange {
    private:
        std::map<std::string, float> _map;
    public:
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange &);
        BitcoinExchange &operator=(const BitcoinExchange &);
        ~BitcoinExchange();

        void returnValue(const std::string& date, float amount) const;

        class WrongFormat : std::exception {
            public:
                virtual const char* what() const throw();
        };
        class WrongDate : std::exception {
            public:
                virtual const char* what() const throw();
        };
        class WrongBitcoinValue : std::exception {
            public:
                virtual const char* what() const throw();
        };
};

bool date_exists(std::string date);
bool valid_date(std::string date);
bool valid_bitcoin(std::string bitcoin_str);

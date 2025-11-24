#include "BitcoinExchange.hpp"

bool date_exists(std::string date) {
    // date doit etre comprise entre 2009 et 2025
    int year;
    year = atoi(date.substr(0, 4).c_str());
    if (year < 2009 || year > 2025)
        return false;

    // mois compris entre 1 et 12
    int month;
    month = atoi(date.substr(5,2).c_str());
    if (month < 1 || month > 12)
        return false;

    // jour compris entre 1 et 31
    int day;
    day = atoi(date.substr(8,2).c_str());
    if (day < 1 || day > 31)
        return false;
    
    // 2009-01-02 la premiere date
    if (year < 2009 || (year == 2009 && month < 1) ||
        (year == 2009 && month == 1 && day < 2))
        return false;

    // les mois de 31 jours : 01, 03, 05, 07, 08, 10, 12 
    if (day == 31 && 
        (month == 2 || month == 4 || month == 6 || month == 9 || month == 11))
        return false;

    // cas pour le mois de fevrier
    if (month == 2 && day >= 30)
        return false;

    // le mois de fevrier avec 28 ou 29 jours lors d'annees bisextiles
    if (month == 2 && day == 29) {
        if (!(year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)))
            return false;
    }
    return true;
}

bool valid_date(std::string date) {
    if (date.length() != 10)
        return false;
    for (size_t i = 0; i < date.length(); i++) {
        if ((i == 4 || i == 7)) {
            if (date[i] != '-')
                return false;
            continue;
        }
        if (!std::isdigit(date[i]))
            return false;
    }
    if (!date_exists(date))
        return false; 
    return true;   
}

bool valid_bitcoin(std::string bitcoin_str) {
    if (bitcoin_str.empty())
        return false;

    int count_period = 0;
    if (bitcoin_str[0] == '.')
        return false;
    for (size_t j = 0; j < bitcoin_str.length(); j++) {
        if (bitcoin_str[j] == '.')
            count_period++;
        if (!std::isdigit(bitcoin_str[j]) && bitcoin_str[j] != '.')
            return false;
    }
    if (count_period > 1)
        return false;
    return true;
}

BitcoinExchange::BitcoinExchange() {
    std::ifstream file("data.csv");
    if (!file.is_open()) {
        std::cout << "Error: Cannot open data file" << std::endl;
        return;
    }

    // lecture de la premiere ligne pour verifier qu'elle n'est pas vide
    std::string line;
    if (!std::getline(file, line))
        return ;
    
    while (std::getline(file, line)) {
        if (line.empty())
            throw WrongFormat();

        size_t separator = line.find(',');
        if (separator == std::string::npos)
            throw WrongFormat();

        std::string date = line.substr(0, separator);
        std::string bitcoin_str = line.substr(separator + 1);

        if (!valid_date(date))
            throw WrongDate();
        
        if (!valid_bitcoin(bitcoin_str))
            throw WrongBitcoinValue();

        // verification que la valeur est plus petite que float max
        float bitcoin = atof(bitcoin_str.c_str());
        if (bitcoin < 0 || bitcoin > FLT_MAX || std::isinf(bitcoin))
            throw WrongBitcoinValue();

        _map[date] = bitcoin;
    }
}


BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) 
    : _map(other._map) {
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) {
    if (this != &other)
        _map = other._map;
    return *this;
}

BitcoinExchange::~BitcoinExchange() {}

void BitcoinExchange::returnValue(const std::string& date, float amount) const {
    std::map<std::string, float>::const_iterator btc_it = _map.lower_bound(date);
    if (btc_it != _map.end() && btc_it->first == date) {
        float rate = btc_it->second;
        std::cout << date << " => " << amount << " = " << (amount * rate) << std::endl;
    } else {
        if (btc_it == _map.begin()) {
            std::cout << "Error: no earlier date in database for " << date << std::endl;
        } else {
            --btc_it;
            float rate = btc_it->second;
            std::cout << date << " => " << amount << " = " << (amount * rate) << std::endl;
        }
    }
}

const char *BitcoinExchange::WrongFormat::what() const throw () {
    return "Error in file: Invalid format";
}

const char *BitcoinExchange::WrongDate::what() const throw () {
    return "Error in file: Invalid date";
}

const char *BitcoinExchange::WrongBitcoinValue::what() const throw () {
    return "Error in file: Invalid Bitcoin value";
}































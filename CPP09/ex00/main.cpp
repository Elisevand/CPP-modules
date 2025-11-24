#include "BitcoinExchange.hpp"

bool valid_date_input(std::string date) {
    if (date.length() != 11)
        return false;
    for (size_t i = 0; i < date.length(); i++) {
        if (i == 4 || i == 7) {
            if (date[i] != '-')
                return false;
            continue;
        }
        if (i == 10 && date[i] != ' ')
            return false;
        if (!std::isdigit(date[i]))
            return false;
    }
    std::cout << "DEBUG: date is valid format but does not exist" << std::endl;
    if (!date_exists(date))
        return false;
    return true;
}

bool valid_bitcoin_input(std::string bitcoin_str) {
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

int main(int ac, char *av[]) {
    if (ac != 2) {
        std::cout << "Error: could not open file." << std::endl;
        return 1;
    }

    try {
        BitcoinExchange bitcoin_class;

        std::ifstream input(av[1]);
        if (!input.is_open()) {
            std::cout << "Error: Cannot open input file" << std::endl;
            return 1;
        }

        std::string line;
        if (!std::getline(input, line))
            return 1;

        std::map<std::string, float> input_map;

        while (std::getline(input, line)) {

            size_t separator = line.find('|');
            if (separator == std::string::npos) {
                std::cout << "Error: bad input => " << line << std::endl;
                continue;
            }

            std::string date = line.substr(0, separator);
            while (!date.empty() && (date[date.length() - 1] == ' ' || date[date.length() - 1] == '\t'))
                date.erase(date.length() - 1, 1);

            std::string bitcoin_str = line.substr(separator + 1);
            while (!bitcoin_str.empty() && (bitcoin_str[0] == ' ' || bitcoin_str[0] == '\t'))
                bitcoin_str.erase(0, 1);

            if (!valid_date(date)) {
                std::cout << "Error: bad input => " << line << std::endl;
                continue;
            }
            if (!valid_bitcoin_input(bitcoin_str)) {
                std::cout << "Error: bad input => " << line << std::endl;
                continue;
            }
            float bitcoin = atof(bitcoin_str.c_str());
            if (bitcoin < 0) {
                std::cout << "Error: not a positive number." << std::endl;
                continue;
            }
            if (bitcoin > 1000) {
                std::cout << "Error: too large a number." << std::endl;
                continue;
            }
            bitcoin_class.returnValue(date, bitcoin);
        }
    }
    catch (const BitcoinExchange::WrongFormat &e) {
        std::cout << "Format error: " << e.what() << std::endl;
    }
    catch (const BitcoinExchange::WrongDate &e) {
        std::cout << "Date error: " << e.what() << std::endl;
    }
    catch (const BitcoinExchange::WrongBitcoinValue &e) {
        std::cout << "Bitcoin value error: " << e.what() << std::endl;
    }
    catch (const std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    catch (...) {
        std::cout << "Unknown error occurred." << std::endl;
    }
    return 0;
}


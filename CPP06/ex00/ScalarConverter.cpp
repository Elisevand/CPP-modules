#include "ScalarConverter.hpp"
#include <string>
#include <cstdlib>
#include <iomanip>
#include <climits>
#include <cfloat>
#include <cmath>
#include <limits>

void ScalarConverter::convert(std::string &str) {
    int     is_pseudo_litteral = isPseudoLitteral(str);
    char    c = '\0';
    int     i = 0;
    float   f = 0;
    double  d = 0;

    if (str.empty())
    {        
    print_impossible();
    return ;
    }

    switch (is_pseudo_litteral)
    {
    case 1: // +inff/-inff/nanf
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: " << str << std::endl;
        std::cout << "double: " << str.substr(0, str.size() - 1) << std::endl; // retire le f
        return;
    case 2: // +inf/inf/nan
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: " << str << "f" << std::endl; // ajoute le f
        std::cout << "double: " << str << std::endl;
        return;
    default:
        break;
    }

    // si on a un char -> deux possibilites
    if ((str.length() == 3 && str[0] == '\'' && str[2] == '\'') // si la str fait 3 char et ' au debut et a la fin
        || (str.length() == 1 && !std::isdigit(str[0]))) // si la str fait 1 char et ce n'est pas un digit
        {        
            is_char(str, c, i, f, d);
        }

    // si on a un float -> si f a la fin
    else if (str[str.size() - 1] == 'f') {
        is_float(str, c, i, f, d);
    }

    // si on a un double -> s'il y a un .
    else if (str.find('.') != std::string::npos) {
        is_double(str, c, i, f, d);
    }

    // si on a un int
    else {
        is_int(str, c, i, f, d);
    }
}

int isPseudoLitteral(std::string &str) {
    if (str == "-inff" || str== "+inff" || str == "nanf")
        return 1;
    else if (str == "-inf" || str == "+inf" || str == "nan")
        return 2;
    return 0;
}

void is_char(std::string &str, char c, int i, float f, double d) {
    if (str.size() == 3)
        c = str[1];
    else
        c = str[0];    
    i = static_cast<int>(c);
    f = static_cast<float>(c);
    d = static_cast<double>(c);
    print_all(c, i, f, d);
}

void is_float(std::string &str, char c, int i, float f, double d) {
    if (!is_format_f(str))
    {
        print_impossible();
        return ;
    }
    double temp = std::atof(str.c_str());
    if (std::isinf(temp) || temp > 1e20 || temp < -1e20)
    {
        print_impossible();
        return ;
    }
    f = static_cast<float>(temp);
    c = static_cast<char>(f);
    i = static_cast<int>(f);
    d = temp;
    print_all(c, i, f, d);
}

void is_double(std::string &str, char c, int i, float f, double d) {
    if (!is_format_d(str))
    {
        print_impossible();
        return ;
    }
    d = std::atof(str.c_str());
    if (std::isinf(d) || d > 1e20 || d < -1e20)
    {
        print_impossible();
        return ;
    }
    c = static_cast<char>(d);
    i = static_cast<int>(d);
    f = static_cast<float>(d);
    print_all(c, i, f, d);
}

// le char *end va pointer sur le premier caractere non converti, qui sera converti
// par la fonction et *end va pointer sur le caractere suivant jusqu'a la fin de la
// str. Si std::strtol atteint la fin de la chaine, le *end vaudra \0 !
// 10: la base de conversion
void is_int(std::string &str, char c, int i, float f, double d) {
    char *end;
    long l = std::strtol(str.c_str(), &end, 10);
    if (*end != '\0' || l > INT_MAX || l < INT_MIN)
        print_impossible();
    else {
        i = static_cast<int>(l);
        c = static_cast<char>(i);
        f = static_cast<float>(i);
        d = static_cast<double>(i);
        print_all(c, i, f, d);
    }
}

void print_impossible(void) {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: impossible" << std::endl;
    std::cout << "double: impossible" << std::endl;    
}

void print_all(char c, int i, float f, double d)
{
    print_char(c, d);
    print_int(i, d);
    print_float(f);
    print_double(d);
}

// print_char et print_int recoivent un double pour tester les limites d'overflow
// on aurait un overflow silencieux si on essayait de comparer la valeur du char
// qui a deja overflow
void print_char(char c, double value_before_cast) {    
    if (value_before_cast <= 255 && value_before_cast >= 0) {
        if (std::isprint(static_cast<unsigned char>(c))) {
            std::cout << "char: '" << c << "'" << std::endl;
        }
        else
            std::cout << "char: Non displayable" << std::endl;
    }
    else
        std::cout << "char: impossible" << std::endl;
}

void print_int(int i, double value_before_cast) {
    if (value_before_cast >= INT_MIN && value_before_cast <= INT_MAX) {
        std::cout << "int: " << i << std::endl;
    }
    else
        std::cout << "int: impossible" << std::endl;
}

void print_float(float f) {
    std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl; // fixed permet toujours un affichage decimal et non exponentiel
}

void print_double(double d) {
    std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;
}

bool all_digits(std::string &str) {
    size_t i = 0;
    if (str[i] == '+' || str[i] == '-')
        i++;
    for (; i < str.size(); i++)
    {
        if (!std::isdigit(str[i]))
            return false;
    }
    return true;
}

bool is_format_f(std::string &str) {
    if (str.find('f') != str.size() - 1) { // on trouve un f qui n'est pas le f final
        return false;
    }
    int count = 0;
    size_t i = 0;
    if (str[i] == '+' || str[i] == '-') {
        i++;
    }
    if (i >= str.size() - 1) { // il n'y a pas de chiffres apres le signe
        return false;
    }
    for (; i < str.size() - 1; i++) {
        if (str[i] == '.') {
            count++;
            if (i == 0 || (str[i - 1] == '+' || str[i - 1] == '-') || i == str.size() - 2) { // le point est avant le f
                return false;
            }
        }
        else if (!std::isdigit(str[i])) {
            return false;
        }
    }
    if (count == 1)
        return true;
    else
        return false;
}

bool is_format_d(std::string &str) {
    int count = 0;
    size_t i = 0;
    if (str[i] == '+' || str[i] == '-')
        i++;
    if (i >= str.size())
        return false;
    
    for (; i < str.size(); i++)
    {
        if (str[i] == '.') {
            count++;
            if (i == 0 || (str[i - 1] == '+' || str[i - 1] == '-') || i == str.size() - 1)
                return false;
        }
        else if (!std::isdigit(str[i]))
            return false;
    }
    return count == 1;
}
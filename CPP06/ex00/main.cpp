#include "ScalarConverter.hpp"
#include <iostream>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        std::cout << "Error, try: ./convert <literal>" << std::endl;
        return 1;
    }
    std::string str = argv[1];
    ScalarConverter::convert(str);
    return 0;
}
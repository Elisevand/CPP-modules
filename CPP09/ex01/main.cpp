#include "RPN.hpp"

int main(int ac, char *av[]) {
    if (ac != 2) {
        std::cout << "Error: usage <./RPN \"str to compute\"" << std::endl;
        return 1;
    }

    std::string str = av[1];
    for (size_t i = 0; i < str.length(); i++) {
        if (i % 2 && str[i] != ' ') {
            std::cout << "Error" << std::endl;
            return 1;
        }
        else if (!(i % 2) 
            && (!isdigit(str[i]) && str[i] != '+' && str[i] != '-' && str[i] != '*' && str[i] != '/')) {
            std::cout << "Error" << std::endl;
            return 1;
        }
    }
    RPN rpn;
    rpn.compute(str);
    return 0;
}

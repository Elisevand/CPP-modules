#include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(std::stack<int> stack) : _stack(stack) {}

RPN::RPN(const RPN &other) : _stack(other._stack) {}

RPN &RPN::operator=(const RPN &other) {
    if (this != &other)
        _stack = other._stack;
    return *this;
}

RPN::~RPN() {}

void RPN::compute(std::string argument) {
    for (size_t j = 0; j < argument.length(); j = j+2) {
        if (isdigit(argument[j])) {
            _stack.push(argument[j] - '0');
        }
        else if (_stack.size() >= 2) {
            int digit2 = _stack.top(); 
            _stack.pop();
            int digit1 = _stack.top(); 
            _stack.pop();
            int result = 0;
            if (argument[j] == '+')
                result = digit1 + digit2;
            else if (argument[j] == '-')
                result = digit1 - digit2;
            else if (argument[j] == '*')
                result = digit1 * digit2;
            else if (argument[j] == '/') {
                if (digit2 == 0) {
                    std::cout << "Error" << std::endl;
                    return;
                }
                result = digit1 / digit2;
            }
            else {
                std::cout << "Error" << std::endl;
                return;
            }
            _stack.push(result);
        }
        else {
            std::cout << "Error" << std::endl;
            return;
        }
    }
    if (_stack.size() != 1) {
        std::cout << "Error" << std::endl;
        return;
    }
    std::cout << _stack.top() << std::endl;
}
#include <iostream>
#include <stack>

class RPN {
    private:
        std::stack<int> _stack;
    public:
        RPN();
        RPN(std::stack<int> stack);
        RPN(const RPN &);
        RPN &operator=(const RPN &);
        ~RPN();

        void compute(std::string argument);
};

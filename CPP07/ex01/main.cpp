#include "iter.hpp"
#include <iostream>
#include <string>

void const_print(const std::string &s) {
    std::cout << s << std::endl;
}

void print_int(const int &i) {
    std::cout << i << std::endl;
}

void add_1(int &i) {
    i += 1;
}

template<typename T>
void multiply_2(T &n) {
    n *= 2;
    std::cout << n << std::endl;
}

int main(void) {
    int tab[] = {1,2,3,4,6};
    const std::string s_tab[] = {"hello", "world", ":)"};

    std::cout << "Print tab: " << std::endl;
    ::iter(tab, 5, add_1);
    ::iter(tab, 5, print_int);

    std::cout << "Print str: " << std::endl;
    ::iter(s_tab, 3, const_print);

    std::cout << "Print d_tab: " << std::endl;
    double d_tab[] = {4.6, 3.9}; 
    ::iter(d_tab, 2, multiply_2);

    std::cout << "Print tab avec multiply_2<int>: " << std::endl;
    ::iter(tab, 5, multiply_2<int>);

}

#include "easyfind.hpp"
#include <vector>
#include <deque>

int main() {

    std::cout << "---- Test with std::vector ----" << std::endl;
    std::vector<int> v(3); // cree trois elements de v initialises a 0
    v[0] = 5;
    v[1] = 4;
    v.push_back(60);

    std::vector<int>::const_iterator it = easyFind(v, 5);
    if (it != v.end()) {
        std::cout << "Found " << *it << " in the vector" << std::endl;
    }

    std::vector<int>::const_iterator it2 = easyFind(v, 80);
    if (it2 != v.end()) {
        std::cout << "Found " << *it2 << " in the vector" << std::endl;
    }
    else {
        std::cout << "Not found" << std::endl;
    }

    std::cout << "---- Test with std::deque ----" << std::endl;
    std::deque<int> d;
    d.push_back(5);
    d.push_back(4);
    d.push_back(60);
    std::deque<int>::const_iterator it3 = easyFind(d, 5);
    if (it3 != d.end()) {
        std::cout << "Found " << *it3 << " in the deque" << std::endl;
    }

    std::deque<int>::const_iterator it4 = easyFind(d, 80);
    if (it4 != d.end()) {
        std::cout << "Found " << *it4 << " in the deque" << std::endl;
    }
    else {
        std::cout << "Not found" << std::endl;
    }    
    return 0;
}
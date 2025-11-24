#include "PmergeMe.hpp"

bool is_argument_valid(const char *str) {
    if (!str[0])
        return false;
    for (size_t i = 0; str[i]; i++) {
        if (str[i] < '0' || str[i] > '9')
            return false;
    }
    long number = atol(str);
    if (number <= 0 || number > INT_MAX)
        return false;
    return true;
}

bool has_duplicates(int ac, char *av[]) {
    std::vector<int> duplicates;
    for (int i = 1; i < ac; i++) {
        int value = atoi(av[i]);
        for (size_t j = 0; j < duplicates.size(); j++) {
            if (duplicates[j] == value)
                return true;
        }
        duplicates.push_back(value);
    }
    return false;
}

int main(int ac, char *av[]) {

    if (ac < 2) {
        std::cout << "Error: not enough arguments" << std::endl;
        return 1;
    }

    PmergeMe containers;

    // verifications av
    for (int i = 1; i < ac; i++) {
        if (!is_argument_valid(av[i])) {
            std::cout << "Error: argument not valid" << std::endl;
            return 1;
        }
    }

    // verification doublons
    if (has_duplicates(ac, av)) {
        std::cout << "Error: duplicates" << std::endl;
        return 1;
    }

    // print elements au depart
    std::cout << "Before:";
    for (int i = 1; i < ac; i++)
        std::cout << " " << av[i];
    std::cout << std::endl;
    
    containers.compute_vector(av,ac);
    containers.compute_deque(av, ac);

    return 0;
}
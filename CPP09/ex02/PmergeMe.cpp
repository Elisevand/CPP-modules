#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}
PmergeMe::PmergeMe(std::vector<int> vector, std::deque<int> deque)
    : _vector(vector), _deque(deque) {}
PmergeMe::PmergeMe(const PmergeMe &other)
    : _vector(other._vector), _deque(other._deque) {}
PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
    if (this != &other) {
        _vector = other._vector;
        _deque = other._deque;
    }
    return *this;
}
PmergeMe::~PmergeMe() {}

// fonction pour calculer la suite de Jacobsthal
std::vector<int> jacobsthal_indices(int n) {
    std::vector<int> indices;
    std::vector<int> jacobsthal;
    jacobsthal.push_back(0);
    jacobsthal.push_back(1);
    for (int i = 2; ; i++) {
        int next = jacobsthal[i - 1] + 2 * jacobsthal[i - 2];
        if (next >= n)
            break;
        jacobsthal.push_back(next);
    }
    for (size_t i = 1; i < jacobsthal.size(); ++i) {
        if (jacobsthal[i] < n)
            indices.push_back(jacobsthal[i]);
    }
    return indices;
}

std::deque<int> jacobsthal_indices_deque(int n) {
    std::deque<int> indices;
    std::deque<int> jacobsthal;
    jacobsthal.push_back(0);
    jacobsthal.push_back(1);
    for (int i = 2; ; i++) {
        int next = jacobsthal[i - 1] + 2 * jacobsthal[i - 2];
        if (next >= n)
            break;
        jacobsthal.push_back(next);
    }
    for (size_t i = 1; i < jacobsthal.size(); ++i) {
        if (jacobsthal[i] < n)
            indices.push_back(jacobsthal[i]);
    }
    return indices;
}


std::vector<int> ford_johnson(const std::vector<int> &chain) {
    if (chain.size() <= 1)
        return chain;

    std::vector<int> main_chain;
    std::vector<int> second_chain;

    for (size_t i = 0; i < chain.size(); i += 2) {
        // on a une paire
        if (i + 1 < chain.size()) {
            if (chain[i] > chain[i + 1]) {
                main_chain.push_back(chain[i]);
                second_chain.push_back(chain[i + 1]);
            } 
            else {
                main_chain.push_back(chain[i + 1]);
                second_chain.push_back(chain[i]);
            }
        } 
        // dernier element qui est tout seul
        else
            main_chain.push_back(chain[i]);
    }

    main_chain = ford_johnson(main_chain);

    // calcul jacobsthal
    std::vector<int> jac_indices = jacobsthal_indices(second_chain.size());
    std::vector<bool> inserted(second_chain.size(), false);

    // insertion dans la main chain avec les index de jacobsthal
    for (size_t j = 0; j < jac_indices.size(); j++) {
        size_t idx = jac_indices[j];
        if (idx < second_chain.size() && !inserted[idx]) {
            int value = second_chain[idx];
            std::vector<int>::iterator it = std::lower_bound(main_chain.begin(), main_chain.end(), value);
            main_chain.insert(it, value);
            inserted[idx] = true;
        }
    }
    // insertion des dernier elements
    for (size_t k = 0; k < second_chain.size(); k++) {
        if (!inserted[k]) {
            int value = second_chain[k];
            std::vector<int>::iterator it = std::lower_bound(main_chain.begin(), main_chain.end(), value);
            main_chain.insert(it, value);
        }
    }
    return main_chain;
}

std::deque<int> ford_johnson(const std::deque<int> &chain) {
    if (chain.size() <= 1)
        return chain;

    std::deque<int> main_chain;
    std::deque<int> second_chain;

    for (size_t i = 0; i < chain.size(); i += 2) {
        // on a une paire
        if (i + 1 < chain.size()) {
            if (chain[i] > chain[i + 1]) {
                main_chain.push_back(chain[i]);
                second_chain.push_back(chain[i + 1]);
            } 
            else {
                main_chain.push_back(chain[i + 1]);
                second_chain.push_back(chain[i]);
            }
        } 
        // dernier element qui est tout seul
        else
            main_chain.push_back(chain[i]);
    }

    main_chain = ford_johnson(main_chain);

    // calcul jacobsthal
    std::deque<int> jac_indices = jacobsthal_indices_deque(second_chain.size());
    std::deque<bool> inserted(second_chain.size(), false);

    // insertion dans la main chain avec les index de jacobsthal
    for (size_t j = 0; j < jac_indices.size(); j++) {
        size_t idx = jac_indices[j];
        if (idx < second_chain.size() && !inserted[idx]) {
            int value = second_chain[idx];
            std::deque<int>::iterator it = std::lower_bound(main_chain.begin(), main_chain.end(), value);
            main_chain.insert(it, value);
            inserted[idx] = true;
        }
    }
    // insertion des dernier elements
    for (size_t k = 0; k < second_chain.size(); k++) {
        if (!inserted[k]) {
            int value = second_chain[k];
            std::deque<int>::iterator it = std::lower_bound(main_chain.begin(), main_chain.end(), value);
            main_chain.insert(it, value);
        }
    }
    return main_chain;
}

void PmergeMe::compute_vector(char *arguments[], int ac) {
    _vector.clear();

    clock_t start = clock(); // début chrono

    for (int i = 1; i < ac; i++)
        _vector.push_back(atoi(arguments[i]));

    _vector = ford_johnson(_vector);

    clock_t end = clock();   // fin chrono    
    
    std::cout << "After: ";
    for (size_t i = 0; i < _vector.size(); i++) {
        std::cout << _vector[i] << " ";
    }
    std::cout << std::endl;

    double elapsed = double(end - start) / CLOCKS_PER_SEC * 1000000.0; // en ms
    std::cout << "Time to process and sort a range of " << _vector.size() << " elements with std::vector : " << elapsed << " us" << std::endl;
}

void PmergeMe::compute_deque(char *arguments[], int ac) {
    _deque.clear();

    clock_t start = clock();

    for (int i = 1; i < ac; i++)
        _deque.push_back(atoi(arguments[i]));

    _deque = ford_johnson(_deque);
    clock_t end = clock();  

    double elapsed = double(end - start) / CLOCKS_PER_SEC * 1000000.0; // en ms
    std::cout << "Time to process and sort a range of " << _deque.size() << " elements with std::deque : " << elapsed << " us" << std::endl;

    // std::cout << "Deque: After: ";
    // for (size_t i = 0; i < _deque.size(); i++) {
    //     std::cout << _deque[i] << " ";
    // }
    // std::cout << std::endl;
}


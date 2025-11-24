#include "Span.hpp"
#include <algorithm>

Span::Span(unsigned int nbr) : _size(nbr) {
    _nbrs.reserve(nbr);
}

Span::Span(const Span &other) 
    : _size(other._size), _nbrs(other._nbrs) {}

Span &Span::operator=(const Span &other) {
    if (this != &other) {
        _size = other._size;
        _nbrs = other._nbrs;
    }
    return *this;
}

Span::~Span() {}

void Span::addNumber(int nbr) {
    if (_nbrs.size() >= _size)
        throw sizeMax();
    _nbrs.push_back(nbr);
}

int Span::shortestSpan() const {
    if (_nbrs.size() <= 1)
        throw noSpan();

    std::vector<int> nbrs_sorted = _nbrs;
    std::sort(nbrs_sorted.begin(), nbrs_sorted.end());
    int result = nbrs_sorted[1] - nbrs_sorted[0];    
    for (size_t i = 1; i < nbrs_sorted.size(); i++) {
        int span = nbrs_sorted[i] - nbrs_sorted[i - 1];
        if (span < result)
            result = span;
    }
    return result;
}

int Span::longestSpan() const {
    if (_nbrs.size() <= 1)
        throw noSpan();

    // std::min_element retourne un iterateur vers le plus petit element
    // pareil pour max_element
    int min = *std::min_element(_nbrs.begin(), _nbrs.end());
    int max = *std::max_element(_nbrs.begin(), _nbrs.end());
    return max - min;
}

const char *Span::noSpan::what() const throw() {
    return "Error: no span";
}

const char *Span::sizeMax::what() const throw() {
    return "Error: vector is full";
}
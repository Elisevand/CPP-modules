#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <exception>

class Span {
    private:
        unsigned int _size;
        std::vector<int> _nbrs;
    public:
        Span(unsigned int nbr);
        Span(const Span &);
        Span &operator=(const Span &);
        ~Span();

        void addNumber(int nbr);

        // Les fonctions templates doivent etre definies dans le header, si dans le
        // .cpp, le linker ne le trouve pas
        template<typename T>
        void addNumbers(T begin, T end)  {
            for (T it = begin; it != end; ++it) {
                if (_nbrs.size() >= _size)
                    throw sizeMax();
                _nbrs.push_back(*it);
            }
        }

        int shortestSpan() const;
        int longestSpan() const;

        class noSpan : public std::exception {
            public:
                virtual const char* what() const throw();
        };
        class sizeMax : public std::exception {
            public :
                virtual const char* what() const throw();
        };
};

#endif
#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <iostream>
#include <stack>
#include <algorithm>

// stack est un adaptateur. Il encapsule un conteneur (par defaut deque), stocke dans un 
// membre protege appele c.

/*
        Simplifié, std::stack ressemble à ça :

        Le container de base d'une stack est le deque

template<class T, class Container = std::deque<T>>
class stack {
    protected:
        Container c;
    public:
        void push(const T& value) { c.push_back(value); }
        void pop() { c.pop_back(); }
        T& top() { return c.back(); }
        size_t size() const { return c.size(); }
};

*/
template<typename T>
class MutantStack : public std::stack<T> {
    public:
        MutantStack() : std::stack<T>() {}
        MutantStack(const MutantStack &other) : std::stack<T>(other) {}
        MutantStack &operator=(const MutantStack &other) {
            if (this != &other)
                std::stack<T>::operator=(other);
            return *this;
        }
        ~MutantStack() {}

        // std::stack<T> est la classe template avec le type T
        // container_type est un alias dans std::stack qui represente le type du conteneur
        // sous-jacent (par defaut deque)
        // ce conteneur sous-jacent a des iterateurs, qu'on va reutiliser selon leur type
        // iterator est le type d'iterateur de ce conteneur sous-jacent
        // on va creer un alias "iterator" et "const_iterator" qui vont pointer vers
        // le type d'iterateur du conteneur sous-jacent de std::stack
        // comme c est protege et pas prive, on peut l'atteindre en faisant de l'heritage

        // typedef sert a utiliser un alias de type. Sans typedef on reviendrait a creer un type
        // std::stack<T>::container..... et pas de type iterator tout court
        typedef typename std::stack<T>::container_type::iterator iterator;
        typedef typename std::stack<T>::container_type::const_iterator const_iterator;

        iterator begin() {
            return this->c.begin();
        }
        iterator end() {
            return this->c.end();
        }
        const_iterator begin() const {
            return this->c.begin();
        }
        const_iterator end() const {
            return this->c.end();
        }
};

#endif 
#pragma once
#include <iostream>
#include <exception>

/*
    la classe exception est deja une classe connue dans la bibliotheque
    standard (std::exception)

    pour faire ses propres fonctions d'exceptions, il faut faire une
    nouvelle classe enfant qui herite des attributs proteges de la 
    classe parent. Dans ce cas, il y a deja la methode what() 

    On peut decider de mettre virtual devant la methode pour rappeler
    qu'on fait du polymorphisme.
    En c++ 98, on utilise throw() pour indiquer que la methode ne lancera
    jamais d'exception. 

    dans la version C++ ulterieure
    on peut decider de mettre virtual devant la methode pour rappeler
    qu'on fait du polymorphisme. Le mot cle override verifie qu'on redefinit
    bien une methode virtuelle de la classe parent (exception)
        -> virtual : declare qu'une methode (parent) peut bien etre redefinie
        -> override : verifie qu'on redefinit bien une methode virtuelle 
    le mot cle noexcept veut dire que la methode garantit de ne jamais
    lancer d'exception. Dans std::exception de base, on "promet" avec noexcept
    que la methode ne lancera jamais d'exception. Or si on l'omet dans la
    classe enfant, on fait une "promesse" differente et le compilateur renvoit
    une erreur
*/

class Bureaucrat {
    private:
        const std::string _name;
        int _grade;
    public:
        Bureaucrat();
        Bureaucrat(const std::string name, int grade);
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &other);
        ~Bureaucrat();

        void incrementGrade();
        void decrementGrade();

        const std::string getName() const;
        int getGrade() const;

        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat);

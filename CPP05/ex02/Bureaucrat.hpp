#pragma once
#include <iostream>
#include <exception>

class AForm;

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
        void signForm(AForm &form);

        void executeForm(AForm const & form);
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat);

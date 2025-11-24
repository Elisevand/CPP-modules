#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() 
    : _name("Unknown"), _grade(150) {
    std::cout << "Bureaucrat constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string name, int grade) 
    : _name(name), _grade(grade) {
    if (_grade < 1) 
        throw GradeTooHighException();
    if (_grade > 150)
        throw GradeTooLowException();
    std::cout << "Bureaucrat constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) 
    : _name(other._name), _grade(other._grade) {
    std::cout << "Bureaucrat copy constructor called" << std::endl;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
    if (this != &other)
        _grade = other._grade;
    std::cout << "Bureaucrat copy assignment operator called" << std::endl;
    return (*this);
}

Bureaucrat::~Bureaucrat() {
    std::cout << "Bureaucrat destructor called" << std::endl;
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat) {
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << std::endl;
    return os;
}


void Bureaucrat::incrementGrade() {
    if (_grade <= 1)
        throw GradeTooHighException();
    _grade--;
    std::cout << "Bureaucrat incremented successfully" << std::endl;
}

void Bureaucrat::decrementGrade() {
    if (_grade >= 150)
        throw GradeTooLowException();
     _grade++;
    std::cout << "Bureaucrat decremented successfully" << std::endl;
}


const std::string Bureaucrat::getName() const {
    return (_name);
}

int Bureaucrat::getGrade() const {
    return (_grade);
}

const char *Bureaucrat::GradeTooHighException::what() const throw() {
    return "Grade cannot be higher than 1";
}

const char *Bureaucrat::GradeTooLowException::what() const throw() {
    return "Grade cannot be lower than 150";
}

void Bureaucrat::signForm(AForm &form) {
    if (form.getIsSigned()) {
        std::cout << "Form is already signed" << std::endl;
        return ;
    }
    try {
        form.beSigned(*this);
        std::cout << _name << " signed " << form.getName() << std::endl;
    }
    catch (AForm::GradeTooLowException &e) {
        std::cout << _name << " couldn't sign " << form.getName() 
                  << " because " << _name << "'s grade is too low" << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const & form) {
    try {
        form.execute(*this);
        std::cout << _name << " executed " << form.getName() << std::endl;
    }
    catch (std::exception &e) {
        std::cout << _name << " couldn't execute " << form.getName()
                  << " because " << e.what() << std::endl;
    }
}
#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : 
    _name("Unknown form"), _is_signed(false), 
    _grade_to_sign(150), _grade_to_execute(150) {
    std::cout << "Form constructor called" << std::endl;
}

Form::Form(const std::string name, int grade_to_sign, int grade_to_execute) :
    _name(name), _is_signed(false),
    _grade_to_sign(grade_to_sign), _grade_to_execute(grade_to_execute) {
    if (_grade_to_sign < 1 || _grade_to_execute < 1)
        throw GradeTooHighException();
    if (_grade_to_sign > 150 || _grade_to_execute > 150)
        throw GradeTooLowException();
    std::cout << "Form constructor called" << std::endl;
}

Form::Form(const Form &other) :
    _name(other._name), _is_signed(other._is_signed),
    _grade_to_sign(other._grade_to_sign), _grade_to_execute(other._grade_to_execute) {
    std::cout << "Form copy constructor called" << std::endl;
}

// tous les attributs sont definis constants dans le sujet donc
// seul _is_signed peut etre redefini
Form &Form::operator=(const Form &other) {
    if (this != &other)
    {
        _is_signed = other._is_signed;
    }
    std::cout << "Form copy assignment operator called" << std::endl;
    return *this;
}

Form::~Form() {
    std::cout << "Form destructor called" << std::endl;
}

const std::string Form::getName() const {
    return (_name);
}

bool Form::getIsSigned() const {
    return (_is_signed);
}

int Form::getGradeToSign() const {
    return (_grade_to_sign);
}

int Form::getGradeToExecute() const {
    return (_grade_to_execute);
}

void Form::beSigned(const Bureaucrat &bureaucrat) {
    if (bureaucrat.getGrade() <= _grade_to_sign)
        _is_signed = true;
    else
        throw GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw() {
    return "Grade for form cannot be higher than 1";
}

const char *Form::GradeTooLowException::what() const throw() {
    return "Grade for form cannot be lower than 150";
}

std::ostream &operator<<(std::ostream &os, const Form &form) {
    os << "Form name: " << form.getName() << ", grade to sign: " 
    << form.getGradeToSign() << ", grade to execute: "
    << form.getGradeToExecute() << ", is signed: "
    << (form.getIsSigned() ? "yes" : "no");
    return os;
}

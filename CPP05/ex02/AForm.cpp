#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : 
    _name("Unknown AForm"), _is_signed(false), 
    _grade_to_sign(150), _grade_to_execute(150) {
    std::cout << "Form constructor called" << std::endl;
}

AForm::AForm(const std::string name, int grade_to_sign, int grade_to_execute) :
    _name(name), _is_signed(false),
    _grade_to_sign(grade_to_sign), _grade_to_execute(grade_to_execute) {
    if (_grade_to_sign < 1 || _grade_to_execute < 1)
        throw GradeTooHighException();
    if (_grade_to_sign > 150 || _grade_to_execute > 150)
        throw GradeTooLowException();
    std::cout << "Form constructor called" << std::endl;
}

AForm::AForm(const AForm &other) :
    _name(other._name), _is_signed(other._is_signed),
    _grade_to_sign(other._grade_to_sign), _grade_to_execute(other._grade_to_execute) {
    std::cout << "Form copy constructor called" << std::endl;
}

AForm &AForm::operator=(const AForm &other) {
    if (this != &other)
    {
        _is_signed = other._is_signed;
    }
    std::cout << "Form copy assignment operator called" << std::endl;
    return *this;
}

AForm::~AForm() {
    std::cout << "Form destructor called" << std::endl;
}

const std::string AForm::getName() const {
    return (_name);
}

bool AForm::getIsSigned() const {
    return (_is_signed);
}

int AForm::getGradeToSign() const {
    return (_grade_to_sign);
}

int AForm::getGradeToExecute() const {
    return (_grade_to_execute);
}

void AForm::beSigned(const Bureaucrat &bureaucrat) {
    if (bureaucrat.getGrade() <= _grade_to_sign)
        _is_signed = true;
    else
        throw GradeTooLowException();
}

const char *AForm::GradeTooHighException::what() const throw() {
    return "Grade for Form cannot be higher than 1";
}

const char *AForm::GradeTooLowException::what() const throw() {
    return "Grade for Form cannot be lower than 150";
}

const char *AForm::FormNotSignedException::what() const throw() {
    return "Form must be signed before execution";
}

const char *AForm::FormGradeTooLowExecuteException::what() const throw() {
    return "Bureaucrat's grade is too low to execute form";
}

std::ostream &operator<<(std::ostream &os, const AForm &AForm) {
    os << "Form name: " << AForm.getName() << ", grade to sign: " 
    << AForm.getGradeToSign() << ", grade to execute: "
    << AForm.getGradeToExecute() << ", is signed: "
    << (AForm.getIsSigned() ? "yes" : "no");
    return os;
}

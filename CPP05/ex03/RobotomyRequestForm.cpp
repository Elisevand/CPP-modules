#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm() : 
    AForm("Robotomy Request Form", 72, 45), _target("Unknown") {
    std::cout << "RobotomyRequestForm constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target) : 
    AForm("Robotomy Request Form", 72, 45), _target(target) {
    std::cout << "RobotomyRequestForm constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) :
    AForm(other), _target(other._target) {
    std::cout << "RobotomyRequestForm copy constructor called" << std::endl;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other) {
    if (this != &other) {
        AForm::operator=(other);
    }
    std::cout << "RobotomyRequestForm copy assignment operator called" << std::endl;
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {
    std::cout << "RobotomyRequestForm destructor called" << std::endl;
}

// rand() : 0 -> RAND_MAX(= 32767)
// random % 2 = nombre pair ou impair
void RobotomyRequestForm::formEffect() const {
    int random = std::rand() % 2;
    std::cout << "* Bzzzzzzzz * some drilling noises" << std::endl;
    if (random)
        std::cout << _target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << _target << "'s robotomization failed !" << std::endl;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const {
    if (!getIsSigned())
        throw AForm::FormNotSignedException();
    if (executor.getGrade() > getGradeToExecute())
        throw AForm::FormGradeTooLowExecuteException();
    formEffect();
}

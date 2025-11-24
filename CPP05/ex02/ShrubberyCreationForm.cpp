#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() : 
    AForm("Shrubbery Creation Form", 145, 137), _target("Unknown") {
    std::cout << "ShrubberyCreationForm constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) : 
    AForm("Shrubbery Creation Form", 145, 137), _target(target) {
    std::cout << "ShrubberyCreationForm constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) :
    AForm(other), _target(other._target) {
    std::cout << "ShrubberyCreationForm copy constructor called" << std::endl;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other) {
    if (this != &other) {
        AForm::operator=(other);
    }
    std::cout << "ShrubberyCreationForm copy assignment operator called" << std::endl;
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
    std::cout << "ShrubberyCreationForm destructor called" << std::endl;
}

void ShrubberyCreationForm::formEffect() const {
    std::ofstream file((_target + "_shrubbery").c_str());
    if (!file) {
        std::cerr << "Error creating target_shrubbery file" << std::endl;
        return ;
    }
    file << "                      ___\n";
    file << "                _,-'\"\"   \"\"\"\"`--.\n";
    file << "             ,-'          __,,-- \\\n";
    file << "           ,'    __,--\"\"\"\"dF      )\n";
    file << "          /   .-\"Hb_,--\"\"dF      /\n";
    file << "        ,'       _Hb ___dF\"-._,-'\n";
    file << "      ,'      _,-\"\"\"\"   \"\"--..__\n";
    file << "     (     ,-'                  `.\n";
    file << "      `._,'     _   _             ;\n";
    file << "       ,'     ,' `-'Hb-.___..._,-'\n";
    file << "       \\    ,'\"Hb.-'HH`-.dHF\"\n";
    file << "        `--'   \"Hb  HH  dF\"\n";
    file << "                \"Hb HH dF\n";
    file << "                 \"HbHHdF\n";
    file << "                  |HHHF\n";
    file << "                  |HHH|\n";
    file << "                  |HHH|\n";
    file << "                  |HHH|\n";
    file << "                  |HHH|\n";
    file << "                  dHHHb\n";
    file << "                .dFd|bHb.               o\n";
    file << "      o       .dHFdH|HbTHb.          o /\n";
    file << "\\  Y  |  \\__,dHHFdHH|HHhoHHb.__Krogg  Y\n";
    file << "##########################################\n";
    file.close();
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const {
    if (!getIsSigned())
        throw AForm::FormNotSignedException();
    if (executor.getGrade() > getGradeToExecute())
        throw AForm::FormGradeTooLowExecuteException();
    formEffect();
}

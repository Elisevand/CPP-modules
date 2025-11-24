#include "Intern.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern () {
    std::cout << "Intern constructor called" << std::endl;
}

Intern::~Intern () {
    std::cout << "Intern destructor called" << std::endl;
}

static AForm* createRobotomy(const std::string &target) {
    return new RobotomyRequestForm(target);
}
static AForm* createPresidential(const std::string &target) {
    return new PresidentialPardonForm(target);
}
static AForm* createShrubbery(const std::string &target) {
    return new ShrubberyCreationForm(target);
}

// Creer un tableau de "paires" avec le nom du form et la fonction de creation du form
//     typedef AForm* (*FormCreator)(const std::string &)
// AForm*: le retour de la fonction
// *FormCreator: represente un pointeur vers une fonction de creation de form
// const std::string&: l'argument de la fonction
AForm *Intern::makeForm(const std::string &form_name, const std::string &target) {
    typedef AForm* (*FormCreator)(const std::string &);

    struct FormPair {
        const char *name;
        FormCreator creator;
    };

    FormPair forms[] = {
        {"robotomy request form", createRobotomy},
        {"presidential pardon form", createPresidential},
        {"shrubbery creation form", createShrubbery}
    };

    for (size_t i = 0; i < 3; ++i) {
        if (form_name == forms[i].name)
        {
            std::cout << "Intern creates " << forms[i].name << std::endl;
            return forms[i].creator(target);
        }
    }
    std::cout << "Error: Intern couldn't create " << form_name << std::endl;
    return NULL;
}

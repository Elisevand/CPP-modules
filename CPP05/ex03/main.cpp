#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

int main() {
    std::srand(std::time(0));
    Bureaucrat boss("Jane", 1);
    Bureaucrat employee("John", 50);
    Bureaucrat stagiaire;

    Intern  intern;
    AForm *pres;
    AForm *rob;
    AForm *shr;
    AForm *no;

    std::cout << "---- Intern makes forms ----" << std::endl;
    pres = intern.makeForm("presidential pardon form", "Someone");
    rob = intern.makeForm("robotomy request form", "Some robot");
    shr = intern.makeForm("shrubbery creation form", "File");
    no = intern.makeForm("Non existant form", "no target");

    std::cout << "---- Form executions ----" << std::endl;
    boss.executeForm(*pres);
    employee.signForm(*rob);
    boss.executeForm(*rob);
    employee.signForm(*shr);
    employee.executeForm(*shr);

    delete pres;
    delete rob;
    delete shr;
    return 0;
}

/* 
    Pour tester le resultat aleatoire de la robotomization
*/
// int main() {
//     std::srand(std::time(0));
//     Bureaucrat boss("Jane", 1);

//     RobotomyRequestForm r1("Some robot");
//     RobotomyRequestForm r2("Some robot");
//     RobotomyRequestForm r3("Some robot");
//     RobotomyRequestForm r4("Some robot");
//     RobotomyRequestForm r5("Some robot");

//     boss.signForm(r1);
//     boss.signForm(r2);
//     boss.signForm(r3);
//     boss.signForm(r4);
//     boss.signForm(r5);

//     boss.executeForm(r1);
//     boss.executeForm(r2);
//     boss.executeForm(r3);
//     boss.executeForm(r4);
//     boss.executeForm(r5);
// }

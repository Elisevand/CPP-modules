#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main() {
    std::srand(std::time(0));
    Bureaucrat boss("Jane", 1);
    Bureaucrat employee("John", 50);
    Bureaucrat stagiaire;

    PresidentialPardonForm pres("Someone");
    RobotomyRequestForm rob("Some robot");
    ShrubberyCreationForm shr("File");

    std::cout << "---- Exceptions ----" << std::endl;
    stagiaire.signForm(pres);
    stagiaire.executeForm(pres);
    boss.executeForm(pres);
    boss.signForm(pres);
    stagiaire.executeForm(pres);

    std::cout << "---- Form executions ----" << std::endl;
    boss.executeForm(pres);
    employee.signForm(rob);
    boss.executeForm(rob);
    employee.signForm(shr);
    employee.executeForm(shr);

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

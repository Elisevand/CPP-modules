#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    Bureaucrat boss("Jane", 1);
    Bureaucrat employee("John", 50);
    Bureaucrat stagiaire;


    // instanciation form grade < 1
    try {
        Form impossible1("Test1", 0, 10);
    } 
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // instanciation form grade > 150
    try {
        Form impossible1("Test1", 140, 222);
    } 
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    Form important("Very important document", 1, 1);
    try {
        boss.signForm(important);
    }
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    Form important2("Very important document 2", 1, 1);
    try {
        stagiaire.signForm(important2);
    }
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    Form not_so_important("Not so important document", 60, 10);
    try {
        std::cout << not_so_important << std::endl;
        employee.signForm(not_so_important);
        std::cout << not_so_important << std::endl;
        boss.signForm(not_so_important);
        stagiaire.signForm(not_so_important);
    }
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}

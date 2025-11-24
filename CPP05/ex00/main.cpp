#include "Bureaucrat.hpp"

int main() {
    Bureaucrat boss("Jane", 1);
    Bureaucrat employee("John", 50);
    Bureaucrat stagiaire;
    Bureaucrat stagiaire2(stagiaire);
    stagiaire = employee;

    // test increment et decrement
    try {
        employee.decrementGrade();
        employee.decrementGrade();
        employee.incrementGrade();
        std::cout << employee;
    }
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // increment impossible
    try {
        boss.incrementGrade();
    } 
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // decrement impossible
    try {
        stagiaire2.decrementGrade();
    } 
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // instanciation grade < 1
    try {
        Bureaucrat impossible1("Test1", 0);
    } 
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // instanciation grade > 150
    try {
        Bureaucrat impossible2("Test2", 151);
    } 
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    // instanciation grade negatif
    try {
        Bureaucrat impossible3("Test3", -50);
    }
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}

#include "ClapTrap.hpp"

int main() {
    std::cout << "----Constructors----" << std::endl;
    ClapTrap defaultclap;
    ClapTrap clap("Robot");
    ClapTrap clap2(clap);
    ClapTrap clap3;
    clap3 = clap;
    
    std::cout << "----ClapTrap functions----" << std::endl;
    clap.attack("Ennemy");
    clap.takeDamage(3);
    clap.beRepaired(2);

    std::cout << "----energy test----" << std::endl;
    for (int i = 0; i < 10; i++)
        clap2.attack("Other ennemy");
    clap2.attack("Other ennemy");
    clap2.beRepaired(1);

    std::cout << "----health test----" << std::endl;
    clap3.takeDamage(4);
    clap3.takeDamage(3);
    clap3.beRepaired(50);
    clap3.takeDamage(9);
    clap3.takeDamage(9);
    clap3.takeDamage(9);

    std::cout << "----functions test when ClapTrap is dead----" << std::endl;
    clap3.attack("Bad Guy");
    clap3.beRepaired(9);
    clap3.takeDamage(9);

    std::cout << "----no name ClapTrap----" << std::endl;
    for (int i = 0; i < 8; i++)
        defaultclap.attack("Random ennemy");
    defaultclap.attack("");
    defaultclap.takeDamage(9);
    defaultclap.beRepaired(5);
    defaultclap.takeDamage(6);
    defaultclap.takeDamage(6);
    defaultclap.beRepaired(5);   

    std::cout << "----Destructors----" << std::endl;
    return 0;
}

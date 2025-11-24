#include "FragTrap.hpp"

int main() {
    std::cout << "----Constructors----" << std::endl;
    FragTrap defaultScav;
    FragTrap scav("Guardian");
    FragTrap scav2(scav);
    FragTrap scav3;
    scav3 = scav;

    std::cout << "----ClapTrap functions----" << std::endl;
    scav.attack("Enemy");
    scav.takeDamage(30);
    scav.beRepaired(20);
    scav.highFivesGuys();

    std::cout << "----FragTrap Energy Test (100 energy points)----" << std::endl;
    for (int i = 0; i < 100; i++) {
        scav2.attack("Target");
        std::cout << "Energy points remaining: " << 100 - i - 1 << std::endl;
    }
    scav2.attack("Final Target");
    scav2.beRepaired(10);

    std::cout << "----health test----" << std::endl;
    scav3.takeDamage(40);
    scav3.takeDamage(40);
    scav3.takeDamage(40);
    scav3.takeDamage(40);
 
    std::cout << "----functions test when FragTrap is dead----" << std::endl;
    scav3.attack("Ghost");
    scav3.beRepaired(50);
    scav3.highFivesGuys();
    scav3.takeDamage(10);

    std::cout << "----No Name FragTrap----" << std::endl;
    for (int i = 0; i < 8; i++)
        defaultScav.attack("Random enemy");
    defaultScav.attack("");
    defaultScav.takeDamage(50);
    defaultScav.beRepaired(30);
    defaultScav.highFivesGuys();
    defaultScav.takeDamage(85);
    defaultScav.highFivesGuys();

    std::cout << "----Destructors----" << std::endl;
    return 0;
}

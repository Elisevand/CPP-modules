#include "ScavTrap.hpp"

int main() {
    std::cout << "----Constructors----" << std::endl;
    ScavTrap defaultScav;
    ScavTrap scav("Guardian");
    ScavTrap scav2(scav);
    ScavTrap scav3;
    scav3 = scav;

    std::cout << "----ClapTrap functions----" << std::endl;
    scav.attack("Enemy");
    scav.takeDamage(30);
    scav.beRepaired(20);
    scav.guardGate();

    std::cout << "\n----ScavTrap Energy Test (50 energy points)----" << std::endl;
    for (int i = 0; i < 50; i++) {
        scav2.attack("Target");
        std::cout << "Energy points remaining: " << 50 - i - 1 << std::endl;
    }
    scav2.attack("Final Target");
    scav2.beRepaired(10);

    std::cout << "----health test----" << std::endl;
    scav3.takeDamage(40);
    scav3.takeDamage(40);
    scav3.takeDamage(40);
    scav3.takeDamage(40);
 
    std::cout << "----functions test when ScavTrap is dead----" << std::endl;
    scav3.attack("Ghost");
    scav3.beRepaired(50);
    scav3.guardGate();
    scav3.takeDamage(10);

    std::cout << "----No Name ScavTrap----" << std::endl;
    for (int i = 0; i < 8; i++)
        defaultScav.attack("Random enemy");
    defaultScav.attack("");
    defaultScav.takeDamage(50);
    defaultScav.beRepaired(30);
    defaultScav.guardGate();
    defaultScav.takeDamage(85);
    defaultScav.guardGate();

    std::cout << "----Destructors----" << std::endl;
    return 0;
}

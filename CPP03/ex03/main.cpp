#include "DiamondTrap.hpp"

int main() {    
    std::cout << "----DiamondTrap Constructors----" << std::endl;
    DiamondTrap defaultDiamond;
    DiamondTrap diamond("Robot");
    DiamondTrap diamond2(diamond);
    DiamondTrap diamond3;
    diamond3 = diamond;
    
    std::cout << "----DiamondTrap base fuctions----" << std::endl;
    diamond.whoAmI();
    diamond.attack("Enemy");
    diamond.takeDamage(30);
    diamond.beRepaired(20);
    diamond.guardGate();
    diamond.highFivesGuys();
    
    std::cout << "----DiamondTrap Energy Test (50 energy points)----" << std::endl;
    for (int i = 0; i < 50; i++) {
        diamond2.attack("Target");
        std::cout << "Energy points remaining: " << 50 - i - 1 << std::endl;
    }
    diamond2.attack("Final Target");
    diamond2.beRepaired(9);

    std::cout << "----health test----" << std::endl;
    diamond3.takeDamage(50); 
    diamond3.takeDamage(60);
    diamond3.takeDamage(60);
    
    std::cout << "----No Name DiamondTrap----" << std::endl;
    defaultDiamond.whoAmI();
    defaultDiamond.attack("Enemy");
    defaultDiamond.guardGate();
    defaultDiamond.highFivesGuys();
    
    std::cout << "----Destructors----" << std::endl;
    return 0;
}
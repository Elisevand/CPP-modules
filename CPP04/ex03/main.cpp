#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Cure.hpp"
#include "Ice.hpp"

// main du sujet
int main()
{
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    ICharacter* me = new Character("me");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);
    delete bob;
    delete me;
    delete src;
    return 0;
}

// test character est une deepcopy
// int main() {
//     IMateriaSource* src = new MateriaSource();
//     src->learnMateria(new Ice());
//     Character copy("Copy");
//     {
//         Character original("Hero");
//         original.equip(src->createMateria("ice"));
//         copy = original;
//     }
//     Character target("Target");
//     copy.use(0, target);    
//     delete src;
//     return 0;
// }

// test unequip sans memory leak
// int main() {
//     IMateriaSource* src = new MateriaSource();
//     src->learnMateria(new Ice());
//     Character me("Hero");
//     me.equip(src->createMateria("ice"));
//     AMateria* dropped = me.getInventoryItem(0);
//     me.unequip(0);
//     delete dropped;
//     delete src;
//     return 0;
// }

// test unequip avec memory leak si perte des Materia "au sol"
// int main() {
//     IMateriaSource* src = new MateriaSource();
//     src->learnMateria(new Ice());
//     Character me("Hero");
//     me.equip(src->createMateria("ice"));
//     me.unequip(0);
//     delete src;
//     return 0;
// }
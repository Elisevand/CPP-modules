#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

Base::~Base() {}

Base *Base::generate(void) {
    srand(time(NULL));
    int number = rand();
    number = number % 3;
    if (number == 0)
        return new A;
    else if (number == 1)
        return new B;
    return new C;
}

// on doit utliser un dynamic cast dans le cas ou on a de l'heritage
// et on essaye de convertir un pointeur parent vers un pointeur enfant (downcast).
// Dans le cas inverse, la conversion sera toujours possible (upcast) meme sans
// utiliser de dynamic_cast, on peut faire une declaration implicite et ca marchera

// Pour le dynamic_cast, le compilateur ajoute des informations 
// sur le type (Run Time Type Information) et une verification
// se fait pendant l'execution du programme, pas au moment de la compilation
// (=dynamic_cast verifie la hierarchie d'heritage a l'exec)

// par exemple pour le premier cas, on essaye de caster le parent vers
// un enfant et le compilateur fait le test "ptr pointe vraiment vers A ?"

// si on utilisait static_cast, le compilateur ne ferait pas de test de verification
// et ca deviendrait dangereux pour la suite du programme

// dynamic_cast<ptr*> renvoie 0 en cas d'echec (nullptr apres 98)
void Base::identify(Base *p) {
    if (dynamic_cast<A*>(p) != 0)
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p) != 0)
        std::cout << "B" << std::endl;    
    else if (dynamic_cast<C*>(p) != 0)
        std::cout << "C" << std::endl; 
    else
        std::cout << "Unknown type" << std::endl;
}

// dynamic_cast<ref&> lance une exception en cas d'echec
void Base::identify(Base &p) {
    try {
        A& temp = dynamic_cast<A&>(p);
        (void)temp;
        std::cout << "A" << std::endl;
        return; 
    }
    catch (std::exception &e) {
    }
    
    try {
        B& temp = dynamic_cast<B&>(p);
        (void)temp;
        std::cout << "B" << std::endl;
        return;
    }
    catch (std::exception &e) {
    }
    
    try {
        C& temp = dynamic_cast<C&>(p);
        (void)temp;
        std::cout << "C" << std::endl;
        return;
    }
    catch (std::exception &e) {
        std::cout << "Unknown type" << std::endl;
    }
}
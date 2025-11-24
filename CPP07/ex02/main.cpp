#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Array.hpp"
#include "Array.tpp"

// main du sujet 

#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    // test constructeur de copie et surcharge d'operateur
    // test que les copies sont detruites a la sortie du scope sans affecter numbers
    // (deep copy et pas shallow copy)
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    // test que les valeurs n'ont pas ete changees meme si elles ont ete copiees
    // -> deep copy
    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }

    // test out of bounds
    try
    {
        std::cout << "Try numbers[-2] = 0" << std::endl;
        numbers[-2] = 0;
        std::cout << "Numbers[-2] is accessible" << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    // test ouf of bounds
    try
    {
        std::cout << "Try numbers[MAX_VAL] = 0" << std::endl;
        numbers[MAX_VAL] = 0;
        std::cout << "Numbers[MAX_VAL] is accessible" << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    // test in bounds
    try {
        std::cout << "Try numbers[MAX_VAL - 1] = 0" << std::endl;
        numbers[MAX_VAL - 1] = 0;
        std::cout << "Numbers[MAX_VAL - 1] is accessible" << std::endl;
    }
    catch(const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
}

// test sur une classe

// class Test {
//     public:
//     std::string _s;
//     int _i;
//     Test() : _s(""), _i(0) {}
//     Test(int i, const std::string &s) : _s(s), _i(i) {}
// };

// int main() {
//     Array<Test> t(2);
//     try {
//         t[0] = Test(5, "S1");
//         t[1] = Test(10, "S2");
//         t[5] = Test(1, "S3");
//     } catch (const std::exception &e) {
//         std::cerr << e.what() << std::endl;
//     }
//     return 0;
// }

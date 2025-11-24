#include "PhoneBook.hpp"
#include <iostream>

int main()
{
    PhoneBook        book;
    std::string      instruction;

    std::cout << "Welcome to the PhoneBook! Please enter a command" << std::endl;
    while (1)
    {
        if (!std::getline(std::cin, instruction))
        {
            std::cout << "Exiting" << std::endl;
            return 0;
        }
        if (instruction == "EXIT")
        {
            std::cout << "Exiting" << std::endl;
            return 0;
        }
        else if (instruction == "ADD")
            book.add();
        else if (instruction == "SEARCH")
            book.search();
    }
  return 0;
}

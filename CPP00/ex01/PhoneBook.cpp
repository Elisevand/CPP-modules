#include "PhoneBook.hpp"
#include <iostream>
#include <limits>
#include <cstdlib>

PhoneBook::PhoneBook()
{
    current_index = 0;
    contact_count = 0;
}

void PhoneBook::add()
{
    std::cout << "Adding contact" << std::endl;
    contacts[current_index].set_contact();
    if (contact_count < 8)
    {
        contact_count++;
    }
    current_index = (current_index + 1) % 8;
    std::cout << "Contact added successfully. Enter next command" << std::endl;
}

void PhoneBook::search()
{
    int contact_index;
    bool valid_index = true;
    std::string input;

    std::cout << "Searching contacts" << std::endl;
    if (contact_count == 0)
    {
        std::cout << "No registered contact" << std::endl;
        std::cout << "Search over. Enter next command" << std::endl;
        return;
    }
    std::cout << "     Index|First name| Last name|  Nickname|" << std::endl;
    for (int i = 0; i < contact_count; i++)
    {
        std::cout << "         " << i << "|";
        contacts[i].print_contact();
        std::cout << std::endl;
    }
    if (contact_count == 1)
    {
        std::cout << "Warning: There is only one contact. Printing contact" << std::endl;
        contacts[0].print_contact_line();
        std::cout << "Search over. Enter next command" << std::endl;
        return;
    }
    while (true)
    {
        valid_index = true;
        std::cout << "Enter contact index: ";
        if (!std::getline(std::cin, input) || std::cin.eof())
        {
            std::cout << std::endl << "Exiting" << std::endl;
            exit(0);
        }
        if (input == "SEARCH" || input == "ADD" || input == "EXIT")
        {
            std::cout << "Invalid input. Enter a valid contact index." << std::endl;
            continue;
        }
        if (input.empty())
        {
            std::cout << "Empty input. Enter a valid contact index." << std::endl;
            continue;
        }
        for (size_t i = 0; i < input.length(); i++)
        {
            if (!isdigit(input[i]))
            {
                std::cout << "Invalid input. Enter a valid contact index." << std::endl;
                valid_index = false;
                break;
            }
        }
        if (valid_index)
        {
            contact_index = 0;
            for (size_t i = 0; i < input.length(); i++)
            {
                contact_index = contact_index * 10 + (input[i] - '0');
            }
            if (contact_index < 0 || contact_index >= contact_count)
            {
                std::cout << "No contact found. Index must be between 0 and " << contact_count - 1 << std::endl;
                continue;
            }
            break;
        }
    }
    contacts[contact_index].print_contact_line();
    std::cout << "Search over. Enter next command" << std::endl;
}


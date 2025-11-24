#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <cstdlib>

bool Contact::check_and_getline(std::string &str, const std::string &prompt) 
{
    std::cout << prompt;
    if (!std::getline(std::cin, str)) 
    {
        std::cerr << "Exiting." << std::endl;
        return false;
    }
    return true;
}

void Contact::set_contact() {
    while (1) 
    {
        if (!check_and_getline(first_name, "Enter first name: "))
            exit(0);
        if (first_name.find_first_not_of(" \t") != std::string::npos)
            break;
        std::cout << "First name is empty. ";
    }
    
    while (1)
    {
        if (!check_and_getline(last_name, "Enter last name: "))
            exit(0);
        if (last_name.find_first_not_of(" \t") != std::string::npos)
            break;
        std::cout << "Last name is empty. ";
    }
    
    while (1) 
    {
        if (!check_and_getline(nickname, "Enter nickname: "))
            exit(0);
        if (nickname.find_first_not_of(" \t") != std::string::npos)
            break;
        std::cout << "Nickname is empty. ";
    }
    
    while (1) 
    {
        if (!check_and_getline(phone_number, "Enter phone number: "))
            exit(0);
        if (phone_number.find_first_not_of(" \t") != std::string::npos)
        {
            bool is_digit = true;
            for (size_t i = 0; i < phone_number.length(); ++i) 
            {
                if (!isdigit(phone_number[i])) 
                {
                    is_digit = false;
                    break;
                }
            }
            if (is_digit)
                break;
        }
        std::cout << "Phone number is empty or contains non digit characters. ";
    }
    while (1) 
    {
        if (!check_and_getline(darkest_secret, "Enter darkest secret: "))
            exit(0);
        if (darkest_secret.find_first_not_of(" \t") != std::string::npos)
            break;
        std::cout << "Darkest secret is empty. ";
    }
}

std::string format_string(std::string str)
{
	if (str.length() > 10)
		return (str.substr(0,9) + ".");
	else
	{
		std::string complete_str = str;
		while (complete_str.length() < 10)
			complete_str = " " + complete_str;
		return (complete_str);
	}
}

void    Contact::print_contact()
{
	std::cout << format_string(first_name) << "|";
	std::cout << format_string(last_name) << "|";
	std::cout << format_string(nickname) << "|";
}

void	Contact::print_contact_line()
{
    std::cout << "Contact first Name: ";
	std::cout << first_name << std::endl;
    std::cout << "Contact last Name: ";
	std::cout << last_name << std::endl;
    std::cout << "Contact nickname: ";
	std::cout << nickname << std::endl;
	std::cout << "Contact phone number: ";
	std::cout << phone_number << std::endl;
    std::cout << "Contact darkest secret: ";
	std::cout << darkest_secret << std::endl;
}

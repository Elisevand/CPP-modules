#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact {
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

public:
    void set_contact();
    void print_contact();
    void print_contact_line();
    bool check_and_getline(std::string &str, const std::string &prompt);
};

#endif

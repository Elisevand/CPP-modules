#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook {
private:
    Contact contacts[8];
    int current_index;
    int contact_count;
public:
    PhoneBook();
    void add();
    void search();
};

#endif

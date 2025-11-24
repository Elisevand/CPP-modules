#include "AForm.hpp"

class Intern {
    public:
        Intern();
        ~Intern();

    AForm *makeForm(const std::string &form_name, const std::string &target);
};

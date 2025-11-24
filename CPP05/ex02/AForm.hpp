#pragma once
#include <iostream>
#include <exception>

class Bureaucrat;

class AForm {
    private:
        const std::string _name;
        bool _is_signed;
        const int _grade_to_sign;
        const int _grade_to_execute;
    public:
        AForm();
        AForm(const std::string name, int grade_to_sign, int grade_to_execute);
        AForm(const AForm &other);
        AForm &operator=(const AForm &other);
        virtual ~AForm();

        const std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;

        void beSigned(const Bureaucrat &bureaucrat);

        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class FormNotSignedException : public std::exception  {
            public:
                virtual const char* what() const throw();
        };

        class FormGradeTooLowExecuteException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

    virtual void execute(Bureaucrat const & executor) const = 0;
};

std::ostream &operator<<(std::ostream &os, const AForm &form);


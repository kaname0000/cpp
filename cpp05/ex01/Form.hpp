#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include "Bureaucrat.hpp"

class Form
{
private:
    const std::string name;
    bool sign;
    const unsigned int gradeSign;
    const unsigned int gradeExecute;

public:
    Form(const std::string name, const unsigned int gradeSign,
         const unsigned int gradeExecute);
    Form(const Form &other);
    Form &operator=(const Form &other);
    ~Form();

    std::string getName() const;
    bool isSigned() const;
    unsigned int getGradeSign() const;
    unsigned int getGradeExecute() const;

    void beSigned(const Bureaucrat &bureau);

    class GradeTooHighException : public std::exception
    {
    public:
        const char *what() const throw();
    };

    class GradeTooLowException : public std::exception
    {
    public:
        const char *what() const throw();
    };
};

std::ostream &operator<<(std::ostream &out, const Form &obj);

#endif

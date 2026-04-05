#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include "Bureaucrat.hpp"

class AForm
{
protected:
    const std::string name;
    bool sign;
    const unsigned int gradeSign;
    const unsigned int gradeExecute;
    virtual void executeAction() const = 0;

public:
    AForm(const std::string name, const unsigned int gradeSign,
          const unsigned int gradeExecute);
    AForm(const AForm &other);
    AForm &operator=(const AForm &other);
    virtual ~AForm();

    std::string getName() const;
    bool isSigned() const;
    void toSigned();
    unsigned int getGradeSign() const;
    unsigned int getGradeExecute() const;

    virtual void beSigned(const Bureaucrat &bureau);
    virtual void execute(const Bureaucrat &bureau) const;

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

    class NoSignException : public std::exception
    {
    public:
        const char *what() const throw();
    };
};

std::ostream &operator<<(std::ostream &out, const AForm &obj);

#endif

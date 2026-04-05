#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern() {}

Intern::Intern(const Intern &other) { (void)other; }

Intern &Intern::operator=(const Intern &other)
{
    (void)other;
    return (*this);
}

Intern::~Intern() {}

AForm *Intern::makeForm(const std::string &formName, const std::string &target)
{
    const std::string forms[] = {"Shrubbery creation", "Robotomy request", "Presidential pardon"};
    int formNumber = -1;
    int n = sizeof(forms) / sizeof(forms[0]);
    for (int i = 0; i < n; i++)
    {
        if (formName == forms[i])
        {
            formNumber = i;
            break;
        }
    }
    if (formNumber == -1)
        throw UnknownFormException();
    switch (formNumber)
    {
    case 0:
        return ((AForm *)(new ShrubberyCreationForm(target)));
    case 1:
        return ((AForm *)(new RobotomyRequestForm(target)));
    case 2:
        return ((AForm *)(new PresidentialPardonForm(target)));
    }
    throw UnknownFormException();
}

const char *Intern::UnknownFormException::what() const throw()
{
    return "Intern cannot create unknown form!";
}

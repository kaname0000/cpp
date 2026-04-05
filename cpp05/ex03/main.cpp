#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define RESET "\033[0m"

int main()
{
    AForm *f1 = NULL;
    AForm *f2 = NULL;
    AForm *f3 = NULL;
    try
    {
        Bureaucrat bob("Bob", 50);
        Bureaucrat alice("Alice", 1);

        Intern someRandomIntern;

        std::cout << YELLOW << "--- Intern creates forms ---" << RESET << std::endl;
        f1 = someRandomIntern.makeForm("Shrubbery creation", "Garden");
        f2 = someRandomIntern.makeForm("Robotomy request", "Bender");
        f3 = someRandomIntern.makeForm("Presidential pardon", "Arthur");

        std::cout << GREEN << *f1 << RESET << std::endl;
        std::cout << GREEN << *f2 << RESET << std::endl;
        std::cout << GREEN << *f3 << RESET << std::endl;

        std::cout << YELLOW << "\n--- Bob tries to sign Shrubbery ---" << RESET << std::endl;
        bob.signForm(*f1);

        std::cout << YELLOW << "\n--- Alice tries to sign PresidentialPardon ---" << RESET << std::endl;
        alice.signForm(*f3);

        std::cout << YELLOW << "\n--- Alice executes all forms ---" << RESET << std::endl;
        alice.executeForm(*f1);
        alice.executeForm(*f2);
        alice.executeForm(*f3);

        std::cout << YELLOW << "\n--- Bob tries to execute PresidentialPardon ---" << RESET << std::endl;
        bob.executeForm(*f3);
    }
    catch (std::exception &e)
    {
        std::cerr << RED << "Exception: " << e.what() << RESET << std::endl;
    }
    delete f1;
    delete f2;
    delete f3;
    return 0;
}

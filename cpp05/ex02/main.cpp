#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN "\033[36m"
#define RESET "\033[0m"

int main()
{
    try
    {
        // Bureaucrats
        Bureaucrat bob("Bob", 50);
        Bureaucrat alice("Alice", 1);

        std::cout << CYAN << bob << RESET << std::endl;
        std::cout << CYAN << alice << RESET << std::endl;

        // Forms
        ShrubberyCreationForm shrub("Home");
        RobotomyRequestForm robot("Marvin");
        PresidentialPardonForm pardon("Arthur");

        std::cout << GREEN << shrub << RESET << std::endl;
        std::cout << GREEN << robot << RESET << std::endl;
        std::cout << GREEN << pardon << RESET << std::endl;

        std::cout << MAGENTA << "\n--- Bob tries to sign Shrubbery ---\n"
                  << RESET;
        bob.signForm(shrub);

        std::cout << MAGENTA << "\n--- Alice tries to sign PresidentialPardon ---\n"
                  << RESET;
        alice.signForm(pardon);

        std::cout << MAGENTA << "\n--- Alice executes all forms ---\n"
                  << RESET;
        alice.executeForm(shrub);
        alice.executeForm(robot);
        alice.executeForm(pardon);

        std::cout << MAGENTA << "\n--- Bob tries to execute PresidentialPardon ---\n"
                  << RESET;
        bob.executeForm(pardon);
    }
    catch (std::exception &e)
    {
        std::cerr << RED << "Exception: " << e.what() << RESET << std::endl;
    }
}

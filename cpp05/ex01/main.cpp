#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat bob("Bob", 50);
        Bureaucrat alice("Alice", 1);

        Form tax("Tax Form", 25, 10);
        Form leave("Leave Form", 100, 80);

        std::cout << bob << std::endl;
        std::cout << alice << std::endl;
        std::cout << tax << std::endl;
        std::cout << leave << std::endl;

        std::cout << "\n--- Bob tries to sign Tax Form ---" << std::endl;
        bob.signForm(tax);

        std::cout << "\n--- Alice tries to sign Tax Form ---" << std::endl;
        alice.signForm(tax);

        std::cout << "\n--- Bob tries to sign Leave Form ---" << std::endl;
        bob.signForm(leave);

        std::cout << "\nFinal forms status:" << std::endl;
        std::cout << tax << std::endl;
        std::cout << leave << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
}

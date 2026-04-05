#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat b("Bob", 149);
        b.decrementGrade();
        std::cout << b << std::endl;
        std::cout << "Succes!" << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
    try
    {
        Bureaucrat b("Bob", 149);
        b.decrementGrade();
        b.decrementGrade();
        std::cout << b << std::endl;
        std::cout << "Succes!" << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
}

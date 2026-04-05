#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << "=== Default constructor test ===" << std::endl;
    FragTrap ft1;
    ft1.attack("Target1");
    ft1.highFivesGuys();

    std::cout << "\n=== Name constructor test ===" << std::endl;
    FragTrap ft2("Alice");
    ft2.attack("Target2");
    ft2.highFivesGuys();

    std::cout << "\n=== Full parameter constructor test ===" << std::endl;
    FragTrap ft3("Bob", 80, 50, 25);
    ft3.attack("Target3");
    ft3.highFivesGuys();

    std::cout << "\n=== Copy constructor test ===" << std::endl;
    FragTrap ft4(ft2);
    ft4.attack("Target4");
    ft4.highFivesGuys();

    std::cout << "\n=== Assignment operator test ===" << std::endl;
    ft1 = ft3;
    ft1.attack("Target5");
    ft1.highFivesGuys();

    std::cout << "\n=== Energy & HP depletion test ===" << std::endl;
    FragTrap ft5("Charlie", 10, 1, 5);
    ft5.attack("Enemy");
    ft5.attack("Enemy");
    ft5.takeDamage(10);
    ft5.attack("Enemy");
    ft5.beRepaired(5);

    return 0;
}

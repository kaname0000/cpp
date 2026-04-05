#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main()
{
    std::cout << "=== Default Constructor ===" << std::endl;
    DiamondTrap dt1;
    dt1.whoAmI();
    dt1.attack("Target1");

    std::cout << "\n=== Parameterized Constructor ===" << std::endl;
    DiamondTrap dt2("Alice");
    dt2.whoAmI();
    dt2.attack("Target2");

    std::cout << "\n=== Fully Parameterized Constructor ===" << std::endl;
    DiamondTrap dt3("Bob", 120, 60, 40);
    dt3.whoAmI();
    dt3.attack("Target3");

    std::cout << "\n=== Copy Constructor ===" << std::endl;
    DiamondTrap dt4(dt2);
    dt4.whoAmI();
    dt4.attack("Target4");

    std::cout << "\n=== Assignment Operator ===" << std::endl;
    DiamondTrap dt5;
    dt5 = dt3;
    dt5.whoAmI();
    dt5.attack("Target5");

    std::cout << "\n=== Destructor Check ===" << std::endl;

    return 0;
}

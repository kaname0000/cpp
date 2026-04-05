#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    std::cout << "=== Default constructor test ===" << std::endl;
    ScavTrap st1;
    st1.guardGate();
    st1.attack("Target1");

    std::cout << "\n=== Name constructor test ===" << std::endl;
    ScavTrap st2("Bob");
    st2.guardGate();
    st2.attack("Target2");

    std::cout << "\n=== Full parameter constructor test ===" << std::endl;
    ScavTrap st3("Charlie", 80, 30, 15);
    st3.guardGate();
    st3.attack("Target3");

    std::cout << "\n=== Copy constructor test ===" << std::endl;
    ScavTrap st4(st2);
    st4.attack("Target4");
    st4.guardGate();

    std::cout << "\n=== Assignment operator test ===" << std::endl;
    st1 = st3;
    st1.attack("Target5");
    st1.guardGate();

    std::cout << "\n=== Energy & HP depletion test ===" << std::endl;
    ScavTrap st5("Delta", 10, 1, 5);
    st5.attack("Enemy");
    st5.attack("Enemy");
    st5.takeDamage(10);
    st5.attack("Enemy");
    st5.beRepaired(5);

    return 0;
}

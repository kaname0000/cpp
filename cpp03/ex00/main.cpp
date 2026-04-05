#include "ClapTrap.hpp"

int main()
{
    ClapTrap ct1("Alice");
    ClapTrap ct2("Bob", 40, 5, 8);

    ct1.attack("Bob");
    ct2.takeDamage(5);
    long value = 4294967296;
    ct2.beRepaired(value);

    ClapTrap ct3 = ct1;
    ct3.attack("Bob");

    ct2 = ct3;
    ct2.attack("Alice");

    ct2.takeDamage(100);

    ClapTrap zeroEnergy("John", 10, 0, 10);
    zeroEnergy.attack("Alice");
    return 0;
}

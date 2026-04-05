

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("Unname_clap_name"), FragTrap(), ScavTrap(), name("Unname")
{
    std::cout << "DiamondTrap " << name << " is born." << std::endl;
}

DiamondTrap::DiamondTrap(std::string _name)
    : ClapTrap(_name + "_clap_name", 100, 50, 30), FragTrap(), ScavTrap(), name(_name)
{
    std::cout << "DiamondTrap " << name << " is born." << std::endl;
}
DiamondTrap::DiamondTrap(std::string _name, unsigned int HP, unsigned int EP, unsigned int AD)
    : ClapTrap(_name + "_clap_name", HP, EP, AD), FragTrap(), ScavTrap(), name(_name)
{
    std::cout << "DiamondTrap " << name << " is born." << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
    : ClapTrap(other), FragTrap(), ScavTrap(), name(other.name)
{
    hitPoints = other.hitPoints;
    energyPoints = other.energyPoints;
    attackDamage = other.attackDamage;
    std::cout << "DiamondTrap " << name << " copied." << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        name = other.name;
        std::cout << "DiamondTrap " << name << " assigned." << std::endl;
    }
    return *this;
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap " << name << " is dead." << std::endl;
}

void DiamondTrap::whoAmI()
{
    std::cout << "I am " << name
              << ". ClapTrap name is" << ClapTrap::name
              << std::endl;
}
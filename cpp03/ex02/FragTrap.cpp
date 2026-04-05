#include "FragTrap.hpp"

FragTrap::FragTrap()
    : ClapTrap("Unnamed", 100, 100, 30)
{
    std::cout << "FragTrap " << name << " is born." << std::endl;
}

FragTrap::FragTrap(std::string name)
    : ClapTrap(name, 100, 100, 30)
{
    std::cout << "FragTrap " << name << " is born." << std::endl;
}

FragTrap::FragTrap(std::string name, unsigned int HP, unsigned int EP, unsigned int AD)
    : ClapTrap(name, HP, EP, AD)
{
    std::cout << "FragTrap " << name << " is born." << std::endl;
}

FragTrap::FragTrap(const FragTrap &other)
    : ClapTrap(other)
{
    std::cout << "FragTrap " << name << " copied." << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        std::cout << "FragTrap " << name << " assigned." << std::endl;
    }
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << name << " is dead." << std::endl;
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << name << " requests a positive high five!" << std::endl;
}

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
    : ClapTrap("Unnamed", 100, 50, 20)
{
    std::cout << "ScavTrap " << name << " is born." << std::endl;
}

ScavTrap::ScavTrap(std::string name)
    : ClapTrap(name, 100, 50, 20)
{
    std::cout << "ScavTrap " << name << " is born." << std::endl;
}

ScavTrap::ScavTrap(std::string name, unsigned int HP, unsigned int EP, unsigned int AD)
    : ClapTrap(name, HP, EP, AD)
{
    std::cout << "ScavTrap " << name << " is born." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other)
    : ClapTrap(other)
{
    std::cout << "ScavTrap " << name << " copied." << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        std::cout << "ScavTrap " << name << " assigned." << std::endl;
    }
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " is dead." << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
    if (hitPoints == 0)
    {
        std::cout << "ScavTrap " << name << " can't attack because it's already dead." << std::endl;
        return;
    }
    if (energyPoints == 0)
    {
        std::cout << "ScavTrap " << name << " can't attack due to no energy." << std::endl;
        return;
    }
    energyPoints--;
    std::cout << "ScavTrap " << name << " attacks " << target
              << ", causing " << attackDamage
              << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode." << std::endl;
}
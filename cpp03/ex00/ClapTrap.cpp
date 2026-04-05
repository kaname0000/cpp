#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
    : name("Unnamed"), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap " << name << " is born." << std::endl;
}

ClapTrap::ClapTrap(std::string _name)
    : name(_name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap " << name << " is born." << std::endl;
}

ClapTrap::ClapTrap(std::string _name, unsigned int HP, unsigned int EP, unsigned int AD)
    : name(_name), hitPoints(HP), energyPoints(EP), attackDamage(AD)
{
    std::cout << "ClapTrap " << name << " is born." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
    : name(other.name), hitPoints(other.hitPoints),
      energyPoints(other.energyPoints), attackDamage(other.attackDamage)
{
    std::cout << "ClapTrap " << name << " is copied." << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other)
    {
        name = other.name;
        hitPoints = other.hitPoints;
        energyPoints = other.energyPoints;
        attackDamage = other.attackDamage;
    }
    std::cout << "ClapTrap " << name << " is assigned." << std::endl;
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << name << " is dead." << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
    if (hitPoints == 0)
    {
        std::cout << "ClapTrap " << name << " can't attack because it's already dead." << std::endl;
        return;
    }
    if (energyPoints == 0)
    {
        std::cout << "ClapTrap " << name << " can't attack due to no energy." << std::endl;
        return;
    }
    energyPoints--;
    std::cout << "ClapTrap " << name << " attacks " << target
              << ", causing " << attackDamage
              << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hitPoints <= amount)
    {
        hitPoints = 0;
        std::cout << "ClapTrap " << name << " takes " << amount
                  << " points of damage. My HP is " << hitPoints
                  << " (dead!)" << std::endl;
        return;
    }

    hitPoints -= amount;
    std::cout << "ClapTrap " << name << " takes " << amount
              << " points of damage. My HP is " << hitPoints
              << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hitPoints == 0)
    {
        std::cout << "ClapTrap " << name << " can't be repaired because it's already dead." << std::endl;
        return;
    }
    if (energyPoints == 0)
    {
        std::cout << "ClapTrap " << name << " can't be repaired due to no energy." << std::endl;
        return;
    }
    energyPoints--;
    hitPoints += amount;
    std::cout << "ClapTrap " << name << " is repaired by " << amount
              << " points. My HP is " << hitPoints << std::endl;
}

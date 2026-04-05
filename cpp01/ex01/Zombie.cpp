#include "Zombie.hpp"

Zombie::Zombie() : name("Unnamed")
{
    std::cout << "Create zombie " << name << std::endl;
}

Zombie::Zombie(std::string n) : name(n)
{
    std::cout << "Create zombie " << name << std::endl;
}
Zombie::~Zombie()
{
    std::cout << "Destroy zombie " << name << std::endl;
}

void Zombie::announce()
{
    std::cout << name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string n) { name = n; }
#include "Zombie.hpp"

void randomChump(std::string n)
{
    Zombie zombie(n);
    zombie.announce();
}
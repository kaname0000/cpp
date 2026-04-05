#include "Zombie.hpp"

int main()
{
    Zombie z1;
    z1.announce();

    Zombie z2("2bann");
    z2.announce();

    Zombie *z3 = newZombie("3bann");
    z3->announce();

    randomChump("4bann");

    delete z3;
    return (0);
}
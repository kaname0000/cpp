#include "Zombie.hpp"

int main()
{
    int N = 3;

    Zombie *zomFirst = zombieHorde(N, "zom");

    for (int i = 0; i < N; i++)
    {
        zomFirst[i].announce();
    }

    delete[] zomFirst;
    return (0);
}
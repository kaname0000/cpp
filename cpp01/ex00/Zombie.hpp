#include <iostream>

class Zombie
{
private:
    std::string name;

public:
    void announce();
    Zombie();
    Zombie(std::string n);
    ~Zombie();
};

Zombie *newZombie(std::string n);
void randomChump(std::string n);

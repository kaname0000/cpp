#include "HumanB.hpp"

HumanB::HumanB(std::string _name) : name(_name), weapon(NULL) {}

HumanB::HumanB(std::string _name, Weapon *_weapon) : name(_name), weapon(_weapon) {}

HumanB::~HumanB() {}

void HumanB::attack() const
{
    if (weapon)
        std::cout << name
                  << "  attacks with their "
                  << weapon->getType()
                  << std::endl;
    else
        std::cout << name
                  << "  has no weapon "
                  << std::endl;
}

void HumanB::setWeapon(Weapon &_weapon) { weapon = &_weapon; }
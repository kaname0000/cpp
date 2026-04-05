#include "Weapon.hpp"

class HumanB
{
private:
    std::string name;
    Weapon *weapon;

public:
    HumanB(std::string name);
    HumanB(std::string name, Weapon *weapon);
    ~HumanB();
    void attack() const;
    void setWeapon(Weapon &Weapon);
};
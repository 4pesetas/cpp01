#include "HumanB.h"
#include <iostream>

HumanB::HumanB(std::string name) : weapon(NULL), name(name)
{}

HumanB::~HumanB()
{}

void HumanB::attack() const
{
    if (weapon != NULL)
    {
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    }
}

void HumanB::setWeapon(Weapon& newWeapon)
{
    this->weapon = &newWeapon;
}


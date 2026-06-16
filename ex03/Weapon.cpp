#include "Weapon.h"

const std::string& Weapon::getType() const
{
    return type;
}

Weapon::Weapon(std::string type)
{
    this->type = type;
}

Weapon::~Weapon()
{}

void Weapon::setType(const std::string& newType)
{
    type = newType;
}
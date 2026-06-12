#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(const std::string& name) : name(name)
{
    std::cout << "Zombie " << this->name << " created\n";
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << this->name << " destroyed\n";
}

void Zombie::announce() const
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
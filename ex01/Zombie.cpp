#include "Zombie.hpp"

Zombie::Zombie() 
{
    std::cout << "Zombie default created" << std::endl;
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << name << " destroyed" << std::endl;
}

void Zombie::setName(std::string name)
{
    this->name = name;
}

void Zombie::announce()
{
    std::cout << "Zombie " << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
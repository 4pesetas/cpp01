#include "Zombie.hpp"

// Creates a new Zombie on the heap, gives it the supplied name, and returns the pointer.
Zombie* newZombie(std::string name)
{
    return new Zombie(name);
}

void randomChamp(std::string name)
{
    Zombie z(name);
    z.announce();
}

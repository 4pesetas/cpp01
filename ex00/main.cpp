#include "Zombie.hpp"

int main()
{
	Zombie* z = newZombie("Bob");
	z->announce();
	delete z;
	randomChamp("Alice");
	return 0;
}
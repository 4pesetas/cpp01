#include "Zombie.hpp"

int main()
{
    int N = 5;
    std::string name = "coco";
    Zombie* horde = zombieHorde(N, name);

    if (horde != NULL)
    {
        for (int i = 0; i < N; i++)
            horde[i].announce();
        delete[] horde;
    }
    return 0;
}

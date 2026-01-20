#include "Zombie.hpp"

int main()
{
    Zombie* zombies;

    zombies = zombieHorde(5, "ugur");

    int i = 0;
    while(i < 5)
    {
        zombies[i].announce();
        i++;
    }
    delete[] zombies;
}
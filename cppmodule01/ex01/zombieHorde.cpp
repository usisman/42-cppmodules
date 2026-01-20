#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    int i;
    Zombie *horde;

    i = 0;
    horde = new Zombie[N];
    
    while(i < N)
    {
        horde[i].setName(name);
        i++;
    }
    return (horde);
}
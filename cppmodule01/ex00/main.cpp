#include "Zombie.hpp"

int main()
{
    Zombie zombie1;
    Zombie zombie2("zombie2");
    
    zombie1.announce();
    zombie2.announce();
    randomChump("Chump");

    Zombie *ptrzombie;

    ptrzombie = newZombie("ugur");
    ptrzombie->announce();
    delete(ptrzombie);
}
#include "ClapTrap.hpp"

int main()
{
    ClapTrap a;
    ClapTrap b("ugur");
    a.attack("ugur");
    a.beRepaired(13);
    b.takeDamage(4);
    ClapTrap c("taha");
    c = b;
    c.takeDamage(3);
}
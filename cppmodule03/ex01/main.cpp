#include "ScavTrap.hpp"

int main()
{
    ClapTrap a("ugur");
    ScavTrap b("selman");
    ScavTrap c;
    c.attack("taha");
    b.guardGate();
    b = c;
    b.guardGate();
    b.takeDamage(3);
    b.guardGate();
    b.beRepaired(10);
    b.takeDamage(300);
    b.attack("osman");
}
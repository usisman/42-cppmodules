#include "Harl.hpp"

int main()
{
    Harl harl;

    std::cout << "Enter a complain level: ";
    std::string level;
    std::cin >> level;

    harl.complain(level);

    return (0);
}
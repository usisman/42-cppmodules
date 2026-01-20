#include <iostream>
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base* generate(void);
void identify(Base* p);
void identify(Base& p);

int main()
{
    Base* base = generate();

    std::cout << "Identify with pointer: ";
    identify(base);

    std::cout << "Identify with reference: ";
    identify(*base);

    delete base;
    return 0;
}

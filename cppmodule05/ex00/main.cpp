#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat a("Alice", 75);
        std::cout << a << std::endl;
        a.incrementGrade();
        std::cout << a << std::endl;
        a.decrementGrade();
        std::cout << a << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "(Alice): " << e.what() << std::endl;
    }

    try
    {
        Bureaucrat b("Boss", 0);
        std::cout << b << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "(Boss): " << e.what() << std::endl;
    }

    try
    {
        Bureaucrat c("Clerk", 151);
        std::cout << c << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "(Clerk): " << e.what() << std::endl;
    }

    try
    {
        Bureaucrat top("Top", 1);
        std::cout << top << std::endl;
        top.incrementGrade();
    }
    catch (std::exception &e)
    {
        std::cerr << "(Top): " << e.what() << std::endl;
    }

    try
    {
        Bureaucrat low("Low", 150);
        std::cout << low << std::endl;
        low.decrementGrade();
    }
    catch (std::exception &e)
    {
        std::cerr << "(Low): " << e.what() << std::endl;
    }

    Bureaucrat x("X", 42);
    Bureaucrat y = x;
    Bureaucrat z("Z", 10);
    z = x;
    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std::cout << z << std::endl;

    return 0;
}

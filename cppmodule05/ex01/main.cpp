#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat alice("Alice", 50);
        Form formA("FormA", 60, 30);
        std::cout << alice << std::endl;
        std::cout << formA << std::endl;

        alice.signForm(formA);
        std::cout << formA << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "------------------------" << std::endl;

    try
    {
        Bureaucrat bob("Bob", 100);
        Form formB("FormB", 80, 50);
        std::cout << bob << std::endl;
        std::cout << formB << std::endl;

        bob.signForm(formB);
    }
    catch (std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "------------------------" << std::endl;

    try
    {
        Form badForm("BadForm", 0, 150);
    }
    catch (std::exception &e)
    {
        std::cerr << "Error creating form: " << e.what() << std::endl;
    }

    try
    {
        Form badForm2("BadForm2", 100, 200);
    }
    catch (std::exception &e)
    {
        std::cerr << "Error creating form: " << e.what() << std::endl;
    }

    std::cout << "------------------------" << std::endl;

    Bureaucrat sam("Sam", 10);
    Form original("Original", 70, 50);
    sam.signForm(original);
    Form copy(original);
    Form assigned("Assigned", 10, 10);
    assigned = original;
    std::cout << original << std::endl;
    std::cout << copy << std::endl;
    std::cout << assigned << std::endl;

    return 0;
}

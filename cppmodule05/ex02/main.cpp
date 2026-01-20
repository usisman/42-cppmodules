#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        Bureaucrat boss("Boss", 1);
        Bureaucrat worker("Worker", 150);

        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robot("Bender");
        PresidentialPardonForm pardon("Alice");

        std::cout << "------------------------" << std::endl;
        std::cout << boss << std::endl;
        std::cout << worker << std::endl;
        std::cout << shrub << std::endl;
        std::cout << robot << std::endl;
        std::cout << pardon << std::endl;
        std::cout << "------------------------" << std::endl;

        try
        {
            boss.executeForm(shrub);
        }
        catch (std::exception &e)
        {
            std::cerr << e.what() << std::endl;
        }

        try
        {
            worker.signForm(shrub);
        }
        catch (std::exception &e)
        {
            std::cerr << e.what() << std::endl;
        }

        std::cout << "------------------------" << std::endl;
        boss.signForm(shrub);
        boss.signForm(robot);
        boss.signForm(pardon);
        std::cout << "------------------------" << std::endl;
        boss.executeForm(shrub);
        boss.executeForm(robot);
        boss.executeForm(pardon);
    }
    catch (std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}

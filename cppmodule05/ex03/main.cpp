#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        Intern someRandomIntern;
        AForm *shrub = someRandomIntern.makeForm("shrubbery creation", "Garden");
        AForm *robot = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm *pardon = someRandomIntern.makeForm("presidential pardon", "Alice");
        std::cout << "------------------------" << std::endl;


        try
        {
            AForm *wrong = someRandomIntern.makeForm("unknown form", "Target");
            delete wrong;
        }
        catch (std::exception &e)
        {
            std::cerr << "Warning: " << e.what() << std::endl;
        }

        Bureaucrat boss("Boss", 1);
        Bureaucrat worker("Worker", 150);

        std::cout << "------------------------" << std::endl;
        std::cout << *shrub << std::endl;
        std::cout << *robot << std::endl;
        std::cout << *pardon << std::endl;

        std::cout << "------------------------" << std::endl;
        worker.signForm(*shrub);

        std::cout << "------------------------" << std::endl;
        boss.signForm(*shrub);
        boss.signForm(*robot);
        boss.signForm(*pardon);

        boss.executeForm(*shrub);
        boss.executeForm(*robot);
        boss.executeForm(*pardon);

        delete shrub;
        delete robot;
        delete pardon;
    }
    catch (std::exception &e)
    {
        std::cerr << "Fatal error: " << e.what() << std::endl;
    }
    return 0;
}

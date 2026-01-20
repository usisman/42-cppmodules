#pragma once

#include <iostream>
#include <exception>

class Bureaucrat
{
private:
    const std::string name;
    int grade;

public:
    Bureaucrat(const std::string _name, int grade);
    Bureaucrat(const std::string _name);
    Bureaucrat();
    ~Bureaucrat();
    const std::string &getName() const;
    int getGrade() const;
    void incrementGrade();
    void decrementGrade();
    Bureaucrat(Bureaucrat const &other);
    Bureaucrat &operator=(Bureaucrat const &other);

    class GradeTooHighException : public std::exception
    {
    public:
        virtual const char *what() const throw()
        {
            return "Grade too high!";
        }
    };

    class GradeTooLowException : public std::exception
    {
    public:
        virtual const char *what() const throw()
        {
            return "Grade too low!";
        }
    };
};

std::ostream &operator<<(std::ostream &o, const Bureaucrat &bureaucrat);
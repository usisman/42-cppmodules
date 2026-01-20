#pragma once

#include <iostream>
#include <exception>

class Bureaucrat;

class Form
{
private:
    const std::string name;
    bool isSigned;
    const int signGrade;
    const int executeGrade;

public:
    Form();
    Form(const std::string _name, int _signGrade, int _executeGrade);
    ~Form();
    Form(Form const &other);
    const std::string &getName() const;
    bool getIsSigned() const;
    int getSignGrade() const;
    int getExecuteGrade() const;
    void beSigned(const Bureaucrat &bureaucrat);
    Form &operator=(Form const &other);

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

std::ostream &operator<<(std::ostream &o, const Form &form);
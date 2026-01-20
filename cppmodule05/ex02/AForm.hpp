#pragma once

#include <iostream>
#include <exception>

class Bureaucrat;

class AForm
{
private:
    const std::string name;
    bool isSigned;
    const int signGrade;
    const int executeGrade;

public:
    AForm();
    AForm(const std::string _name, int _signGrade, int _executeGrade);
    virtual ~AForm();
    AForm(AForm const &other);
    const std::string &getName() const;
    bool getIsSigned() const;
    int getSignGrade() const;
    int getExecuteGrade() const;
    void beSigned(const Bureaucrat &bureaucrat);
    AForm &operator=(AForm const &other);
    virtual void execute(const Bureaucrat &execute) const = 0;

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
    class FormNotSignedException : public std::exception
    {
    public:
        virtual const char *what() const throw()
        {
            return "Form not signed!";
        }
    };
};

std::ostream &operator<<(std::ostream &o, const AForm &form);
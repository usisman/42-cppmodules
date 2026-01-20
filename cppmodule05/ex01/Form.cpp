#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : name("Kind of paper work"), isSigned(false), signGrade(150), executeGrade(149)
{
}

Form::Form(const std::string _name, int _signGrade, int _executeGrade) : name(_name), isSigned(false), signGrade(_signGrade), executeGrade(_executeGrade)
{
    if (_signGrade > 150)
    {
        throw GradeTooLowException();
    }
    if (_signGrade < 1)
    {
        throw GradeTooHighException();
    }
    if (_executeGrade > 150)
    {
        throw GradeTooLowException();
    }
    if (_executeGrade < 1)
    {
        throw GradeTooHighException();
    }
}

Form::~Form()
{
}

Form::Form(Form const &other) : name(other.name), isSigned(other.isSigned), signGrade(other.signGrade), executeGrade(other.executeGrade)
{
}

const std::string &Form::getName() const
{
    return (this->name);
}

bool Form::getIsSigned() const
{
    return (this->isSigned);
}

int Form::getSignGrade() const
{
    return (this->signGrade);
}

int Form::getExecuteGrade() const
{
    return (this->executeGrade);
}

void Form::beSigned(const Bureaucrat &bureaucrat)
{
    if (bureaucrat.getGrade() > this->signGrade)
    {
        throw GradeTooLowException();
    }
    this->isSigned = true;
}

Form &Form::operator=(Form const &other)
{
    if (this != &other)
    {
        isSigned = other.isSigned;
    }
    return *this;
}

std::ostream &operator<<(std::ostream &o, const Form &form)
{
    o << "Form name: " << form.getName()
      << ", Signed: " << (form.getIsSigned() ? "Yes" : "No")
      << ", Grade to sign: " << form.getSignGrade()
      << ", Grade to execute: " << form.getExecuteGrade();
    return o;
}

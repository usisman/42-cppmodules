#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("Kind of paper work"), isSigned(false), signGrade(150), executeGrade(149)
{
}

AForm::AForm(const std::string _name, int _signGrade, int _executeGrade) : name(_name), isSigned(false), signGrade(_signGrade), executeGrade(_executeGrade)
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

AForm::~AForm()
{
}

AForm::AForm(AForm const &other) : name(other.name), isSigned(other.isSigned), signGrade(other.signGrade), executeGrade(other.executeGrade)
{
}

const std::string &AForm::getName() const
{
    return (this->name);
}

bool AForm::getIsSigned() const
{
    return (this->isSigned);
}

int AForm::getSignGrade() const
{
    return (this->signGrade);
}

int AForm::getExecuteGrade() const
{
    return (this->executeGrade);
}

void AForm::beSigned(const Bureaucrat &bureaucrat)
{
    if (bureaucrat.getGrade() > this->signGrade)
    {
        throw GradeTooLowException();
    }
    this->isSigned = true;
}

AForm &AForm::operator=(AForm const &other)
{
    if (this != &other)
    {
        isSigned = other.isSigned;
    }
    return *this;
}

std::ostream &operator<<(std::ostream &o, const AForm &form)
{
    o << "Form name: " << form.getName()
      << ", Signed: " << (form.getIsSigned() ? "Yes" : "No")
      << ", Grade to sign: " << form.getSignGrade()
      << ", Grade to execute: " << form.getExecuteGrade();
    return o;
}

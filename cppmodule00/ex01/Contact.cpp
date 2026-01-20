#include "Contact.hpp"

Contact::Contact()
{
    return ;
}

Contact::Contact(std::string name, std::string lastname, std::string nickname, std::string phonenumber, std::string darkestsecret)
{
    this->name = name;
    this->lastname = lastname;
    this->nickname = nickname;
    this->phonenumber = phonenumber;
    this->darkestsecret = darkestsecret;
}

Contact::~Contact()
{
    return ;
}

void Contact::setName(std::string name)
{
    this->name = name;
}

void Contact::setLastname(std::string lastname)
{
    this->lastname = lastname;
}

void Contact::setNickname(std::string nickname)
{
    this->nickname = nickname;
}

void Contact::setPhonenumber(std::string phonenumber)
{
    this->phonenumber = phonenumber;
}

void Contact::setDarkestsecret(std::string darkestsecret)
{
    this->darkestsecret = darkestsecret;
}

std::string Contact::getName()
{
    return (this->name);
}

std::string Contact::getLastname()
{
    return (this->lastname);
}

std::string Contact::getNickname()
{
    return (this->nickname);
}

std::string Contact::getPhonenumber()
{
    return (this->phonenumber);
}

std::string Contact::getDarkestsecret()
{
    return (this->darkestsecret);
}

void Contact::MonitoringPerson()
{
    std::string name;
    std::string lastname;
    std::string nickname;

    name = this->getName();
    lastname = this->getLastname();
    nickname = this->getNickname();
    if(name.length() > 10)
    {
        name.resize(9);
        name.append(".");
    }
    if(lastname.length() > 10)
    {
        lastname.resize(9);
        lastname.append(".");
    }
    if(nickname.length() > 10)
    {
        nickname.resize(9);
        nickname.append(".");
    }
    std::cout << std::setw(10) << std::right << name << "|";
    std::cout << std::setw(10) << std::right << lastname << "|";
    std::cout << std::setw(10) << std::right << nickname << std::endl;
}

void Contact::MonitoringSingle()
{
    std::cout << this->getName() << std::endl;
    std::cout << this->getLastname() << std::endl;
    std::cout << this->getNickname() << std::endl;
    std::cout << this->getPhonenumber() << std::endl;
    std::cout << this->getDarkestsecret() << std::endl;
}
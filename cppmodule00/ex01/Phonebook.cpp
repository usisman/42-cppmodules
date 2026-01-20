#include "Phonebook.hpp"

Phonebook::Phonebook()
{
    this->Ct = 0;
    this->Index = 0;
}

Phonebook::~Phonebook()
{
    return ;
}

int Phonebook::getIndex()
{
    return (this->Index);
}

int Phonebook::getCt()
{
    return (this->Ct);
}

void Phonebook::setIndex(int Index)
{
    this->Index = Index;
}

void Phonebook::setCt(int Ct)
{
    this->Ct = Ct;
}

void Phonebook::upIndex()
{
    this->Index++;
}

void Phonebook::Add()
{
    std::string name;
    std::string lastname;
    std::string nickname;
    std::string phonenumber;
    std::string darkestsecret;

    int index;
    index = this->getIndex() % 8;
    this->upIndex();

    while(name.empty())
    {
        std::cout << "--Name--" << std::endl;
        if(!getline(std::cin, name))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return ;
        }
    }
    while(lastname.empty())
    {
        std::cout << "--Last Name--" << std::endl;
        if(!getline(std::cin, lastname))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return ;
        }
    }
    while(nickname.empty())
    {
        std::cout << "--Nickname--" << std::endl;
        if(!getline(std::cin, nickname))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return ;
        }
    }
    while(phonenumber.empty())
    {
        std::cout << "--Phone number--" << std::endl;
        if(!getline(std::cin, phonenumber))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return ;
        }
    }
    while(darkestsecret.empty())
    {
        std::cout << "--Darkest Secret--" << std::endl;
        if(!getline(std::cin, darkestsecret))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return ;
        }
    }
    Contact _contact(name, lastname, nickname, phonenumber, darkestsecret);
    this->contact[index] = _contact;
}

int Phonebook::ft_atoi(std::string str)
{
    int i = 0;
    int sign = 1;
    long result = 0;


    while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || 
           str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
        i++;


    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign);
}

void Phonebook::Search()
{
    int i;
    std::string index;
    int whch;

    i = 0;
    whch = -1;
    if(this->getIndex() == 0)
    {
        std::cout << "Phonebook is empty." << std::endl;
        return ;
    }
    while(i <= 7)
    {
        if(this->contact[i].getName().empty())
            break;
        std::cout << std::setw(10) << std::right << i + 1 << "|";
        this->contact[i].MonitoringPerson();
        i++;
    }
    while(index.empty())
    {
        std::cout << "Please enter a number to search." << std::endl;
        if(!getline(std::cin, index))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return ;
        }
    }
    whch = this->ft_atoi(index);
    if(whch >= 1 && whch <= 8)
    {
        if(!this->contact[whch - 1].getName().empty())
            this->contact[whch - 1].MonitoringSingle();
        else
            std::cout << "The contact you are looking for does not exist. Please try again." << std::endl;
    }
    else
        std::cout << "The contact you are looking for does not exist. Please try again." << std::endl;
}

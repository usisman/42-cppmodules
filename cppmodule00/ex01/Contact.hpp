#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <iomanip>

class Contact
{
    private:
        std::string name;
        std::string lastname;
        std::string nickname;
        std::string phonenumber;
        std::string darkestsecret;
    public:
        Contact();
        Contact(std::string name, std::string lastname, std::string nickname, std::string phonenumber, std::string darkestsecret);
        ~Contact();
        void setName(std::string name);
        void setLastname(std::string lastname);
        void setNickname(std::string nickname);
        void setPhonenumber(std::string phonenumber);
        void setDarkestsecret(std::string darkestsecret);
        std::string getName();
        std::string getLastname();
        std::string getNickname();
        std::string getPhonenumber();
        std::string getDarkestsecret();
        void MonitoringPerson();
        void MonitoringSingle();
};

#endif
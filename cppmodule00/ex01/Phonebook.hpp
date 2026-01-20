#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <iomanip>
#include "Contact.hpp"

class Phonebook
{
    private:
        int Index;
        int Ct;

    public:
        Phonebook();
        ~Phonebook();
        Contact contact[8];
        int getIndex();
        int getCt();
        void setIndex(int i);
        void setCt(int i);
        void upIndex();
        void Add();
        void Search();
        int ft_atoi(std::string s);

};
#endif
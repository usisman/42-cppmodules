#include "Phonebook.hpp"

int main()
{
    Phonebook pb;
    std::string cmd;

    std::cout << "Welcome to your special Phonebook !" << std::endl;
    while(1)
    {
        std::cout << "You can use ADD, SEARCH and EXIT commands." << std::endl;
        if(!getline(std::cin, cmd))
        {
            std::cout << "EOF detected. Exiting the operation." << std::endl;
            return 0;
        }
        if(cmd.empty())
        {
            continue;
        }
        else if(cmd == "ADD" || cmd == "add")
        {
            pb.Add();
        }
        else if(cmd == "SEARCH" || cmd == "search")
        {
            pb.Search();
        }
        else if(cmd == "EXIT" || cmd == "exit")
        {
            break;
        }
    }
    std::cout << "See you soon :)" << std::endl;
}
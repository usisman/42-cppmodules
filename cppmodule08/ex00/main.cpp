#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>

int main()
{
    try
    {
        std::vector<int> v;
        v.push_back(10);
        v.push_back(20);
        v.push_back(30);

        std::vector<int>::iterator it = easyfind(v, 20);
        std::cout << "Found in vector: " << *it << std::endl;

        std::list<int> lst;
        lst.push_back(5);
        lst.push_back(15);
        lst.push_back(25);

        std::list<int>::iterator it2 = easyfind(lst, 25);
        std::cout << "Found in list: " << *it2 << std::endl;

        easyfind(v, 99);
    }
    catch (std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}

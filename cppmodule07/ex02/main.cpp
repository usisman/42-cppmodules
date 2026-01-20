#include <iostream>
#include "Array.hpp"

int main()
{
    Array<std::string> strings(4);
    strings[0] = "Hello";
    strings[1] = "World";
    strings[2] = "How";
    strings[3] = "ru";
    
    std::cout << "Strings array: ";
    for (unsigned int i = 0; i < strings.size(); i++)
        std::cout << strings[i] << " ";
    std::cout << std::endl;

    Array<int> numbers(5);
    for (unsigned int i = 0; i < numbers.size(); i++)
        numbers[i] = i * 10;

    std::cout << "Numbers array: ";
    for (unsigned int i = 0; i < numbers.size(); i++)
        std::cout << numbers[i] << " ";
    std::cout << std::endl;

    Array<int> copy(numbers);
    std::cout << "Copy array: ";
    for (unsigned int i = 0; i < copy.size(); i++)
        std::cout << copy[i] << " ";
    std::cout << std::endl;

    try {
        numbers[10] = 42;
    }
    catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}

#include <iostream>
#include "Serializer.hpp"

int main()
{
    Data d;
    d.name = "Ugur";
    d.age = 42;

    Data* ptr = &d;

    std::cout << "Original pointer: " << ptr << std::endl;

    uintptr_t raw = Serializer::serialize(ptr);
    std::cout << "Serialized value: " << raw << std::endl;

    Data* again = Serializer::deserialize(raw);
    std::cout << "Deserialized pointer: " << again << std::endl;

    if (again == ptr)
        std::cout << "Pointers match!" << std::endl;
    else
        std::cout << "Pointers do not match!" << std::endl;

    std::cout << "Deserialized Data: " 
              << again->name << ", "
              << again->age << ", "
                << std::endl;

    return 0;
}

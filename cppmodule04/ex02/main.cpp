#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    Animal *cat = new Cat();
    //Animal *turtle = new Animal();

    cat->makeSound();
}
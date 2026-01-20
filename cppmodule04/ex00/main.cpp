#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"


int main()
{

    WrongAnimal *Wheapcat = new WrongCat();
    
    Wheapcat->makeSound();

    std::cout << "*********************************" << std::endl;

    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();
    delete meta;
    delete i;
    delete j;
    return 0;
}

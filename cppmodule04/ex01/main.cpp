#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"


int main()
{
    Cat *Hcat = new Cat();
    Cat *Hcat2 = new Cat();
    Dog *Hdog = new Dog();
    Hcat->setCatIdea("fish");
    Hdog->setDogIdea("bones");
    
    Hcat->printBrainAddress();
    Hcat2->printBrainAddress();
    
    *Hcat2 = *Hcat;
    
    Hcat->printBrainAddress();
    Hcat2->printBrainAddress();

    Hcat2->printIdea(5);
    Hdog->printNidea(40);
    delete Hdog;
    delete Hcat;
    delete Hcat2;

    const int size = 6;
    Animal* animals[size];

    for (int i = 0; i < size / 2; i++) {
        animals[i] = new Dog();
    }
    for (int i = size / 2; i < size; i++) {
        animals[i] = new Cat();
    }

    std::cout << "\n--- Animals Making Sounds ---\n";
    for (int i = 0; i < size; i++) {
        animals[i]->makeSound();
    }

    std::cout << "\n--- Deleting Animals ---\n";
    for (int i = 0; i < size; i++) {
        delete animals[i];
    }


    return 0;
}
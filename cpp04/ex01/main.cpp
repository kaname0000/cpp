#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    const int size = 4;
    Animal *animals[size];

    for (int i = 0; i < size; ++i)
    {
        if (i < size / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    std::cout << "\n--- Making sounds ---" << std::endl;
    for (int i = 0; i < size; ++i)
        animals[i]->makeSound();

    std::cout << "\n--- Testing deep copy ---" << std::endl;

    Dog originalDog;
    originalDog.getBrain()->setIdea("Chase mice", 0);

    Dog copiedDog = originalDog;
    copiedDog.getBrain()->setIdea("Sleep", 0);

    std::cout << "Original Dog idea[0]: " << originalDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied Dog idea[0]: " << copiedDog.getBrain()->getIdea(0) << std::endl;

    Cat originalCat;
    originalCat.getBrain()->setIdea("Catch mice", 0);

    Cat copiedCat;
    copiedCat = originalCat;
    copiedCat.getBrain()->setIdea("Nap", 0);

    std::cout << "Original Cat idea[0]: " << originalCat.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied Cat idea[0]: " << copiedCat.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n--- Deleting animals ---" << std::endl;
    for (int i = 0; i < size; ++i)
        delete animals[i];

    std::cout << "\n--- End of program ---" << std::endl;
    return 0;
}

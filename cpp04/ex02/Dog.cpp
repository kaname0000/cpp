#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
    brain = new Brain();
    std::cout << "Dog constructor: " << type << std::endl;
}

Dog::Dog(std::string _type) : Animal(_type)
{
    brain = new Brain();
    std::cout << "Dog constructor: " << type << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    brain = new Brain(*other.brain);
    std::cout << "Dog copy constructor: " << type << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        delete brain;
        brain = new Brain(*other.brain);
        std::cout << "Dog assignment operator: " << type << std::endl;
    }
    return (*this);
}

Dog::~Dog()
{
    delete brain;
    std::cout << "Dog destructor: " << type << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "wan!!!" << std::endl;
}

Brain *Dog::getBrain() const { return brain; }

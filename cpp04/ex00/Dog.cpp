#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
    std::cout << "Dog constructor: " << type << std::endl;
}

Dog::Dog(std::string _type) : Animal(_type)
{
    std::cout << "Dog constructor: " << type << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog copy constructor: " << type << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        std::cout << "Dog assignment operator: " << type << std::endl;
    }
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructor: " << type << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "wan!!!" << std::endl;
}

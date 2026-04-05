#include "Animal.hpp"

Animal::Animal() : type("no type")
{
    std::cout << "Animal constructor: " << type << std::endl;
}

Animal::Animal(std::string _type) : type(_type)
{
    std::cout << "Animal constructor: " << type << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type)
{
    std::cout << "Animal copy constructor: " << type << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
    if (this != &other)
    {
        type = other.type;
        std::cout << "Animal assignment operator: " << type << std::endl;
    }
    return (*this);
}

Animal::~Animal()
{
    std::cout << "Animal destructor: " << type << std::endl;
}

std::string Animal::getType() const { return type; }

void Animal::makeSound() const
{
    std::cout << "◯△※□✕…" << std::endl;
}

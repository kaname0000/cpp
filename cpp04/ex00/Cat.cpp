
#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat constructor: " << type << std::endl;
}

Cat::Cat(std::string _type) : Animal(_type)
{
    std::cout << "Cat constructor: " << type << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat copy constructor: " << type << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        std::cout << "Cat assignment operator: " << type << std::endl;
    }
    return (*this);
}

Cat::~Cat()
{
    std::cout << "Cat destructor: " << type << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "mia~" << std::endl;
}

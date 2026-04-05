
#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    brain = new Brain();
    std::cout << "Cat constructor: " << type << std::endl;
}

Cat::Cat(std::string _type) : Animal(_type)
{
    brain = new Brain();
    std::cout << "Cat constructor: " << type << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    brain = new Brain(*other.brain);
    std::cout << "Cat copy constructor: " << type << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        delete brain;
        brain = new Brain(*other.brain);
        std::cout << "Cat assignment operator: " << type << std::endl;
    }
    return (*this);
}

Cat::~Cat()
{
    delete brain;
    std::cout << "Cat destructor: " << type << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "mia~" << std::endl;
}

Brain *Cat::getBrain() const { return brain; }

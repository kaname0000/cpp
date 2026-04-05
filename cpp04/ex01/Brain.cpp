#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain constructor: " << std::endl;
}

Brain::Brain(std::string _ideas[100])
{
    for (int i = 0; i < 100; ++i)
        ideas[i] = _ideas[i];
    std::cout << "Brain constructor: " << std::endl;
}

Brain::Brain(const Brain &other)
{
    for (int i = 0; i < 100; ++i)
        ideas[i] = other.ideas[i];
    std::cout << "Brain copy constructor: " << std::endl;
}

Brain &Brain::operator=(const Brain &other)
{
    if (this != &other)
    {
        for (int i = 0; i < 100; ++i)
            ideas[i] = other.ideas[i];
        std::cout << "Brain assignment operator: " << std::endl;
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "Brain destructor: " << std::endl;
}

std::string Brain::getIdea(unsigned int num) const
{
    if (num >= 100)
    {
        std::cout << "cat't have more than 100 ideas." << std::endl;
        return ("idea");
    }
    return (ideas[num]);
}

void Brain::setIdea(std::string idea, unsigned int num)
{
    if (num >= 100)
    {
        std::cout << "cat't have more than 100 ideas." << std::endl;
    }
    ideas[num] = idea;
}

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequest", 72, 45), target("no taget") {}

RobotomyRequestForm::RobotomyRequestForm(std::string _target) : AForm("RobotomyRequest", 72, 45), target(_target) {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), target(other.target) {}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        target = other.target;
    }
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm() {}
void RobotomyRequestForm::executeAction() const
{
    std::cout << "Brrrr... Drrrrrr.... Vrrrrrr.... (drilling noises)\n";
    if (std::rand() % 2)
        std::cout << target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << "The robotomy of " << target << " failed..." << std::endl;
}

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreation", 145, 137), target("no taget") {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string _target) : AForm("ShrubberyCreation", 145, 137), target(_target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), target(other.target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        target = other.target;
    }
    return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

static void printTree(std::ostream &os, unsigned int height)
{
    if (height == 0)
        return;

    for (unsigned int i = 0; i < height; ++i)
    {
        std::string spaces(height - i - 1, ' ');
        std::string stars(2 * i + 1, '*');
        os << spaces << stars << "\n";
    }
    std::string trunkPad(height - 1, ' ');
    os << trunkPad << "|\n";
    os << trunkPad << "|\n";
}

void ShrubberyCreationForm::executeAction() const
{
    std::ofstream outfile((target + "_shrubbery").c_str());
    if (!outfile.is_open())
        throw std::runtime_error("Failed to open file");

    printTree(outfile, 10);

    outfile.close();
}

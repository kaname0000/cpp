#include <iostream>

int main()
{
    std::string var = "HI THIS IS BRAIN ";
    std::string *stringPTR = &var;
    std::string &stringREF = var;

    std::cout << &var << "  " << var << std::endl;
    std::cout << stringPTR << "  " << *stringPTR << std::endl;
    std::cout << &stringREF << "  " << stringREF << std::endl;

    std::string other = "other";
    stringPTR = &other;
    stringREF = other;

    std::cout << &var << "  " << var << std::endl;
    std::cout << stringPTR << "  " << *stringPTR << std::endl;
    std::cout << &stringREF << "  " << stringREF << std::endl;

    return (0);
}

// var = other; <==> stringREF = other;
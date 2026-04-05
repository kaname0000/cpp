#include "RPN.hpp"

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        std::cout << " ./RPN <n inverted Polish mathematical expression>" << std::endl;
        return 1;
    }
    try
    {
        RPN::execute(argv[1]);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }
}

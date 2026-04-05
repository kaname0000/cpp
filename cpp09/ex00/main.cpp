#include <iostream>
#include "BitcoinExchange.hpp"

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        std::cout << " ./btc <input.txt>" << std::endl;
        return 1;
    }
    try
    {
        BitcoinExchange::execute(argv[1]);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }
}

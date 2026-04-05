#include "PmergeMe.hpp"
#include <iostream>

int main(int argc, char **argv) {
    if (argc < 2) return 1;

    try
    {
        runSortVector(argc, argv);
        runSortDeque(argc, argv);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }    

    return 0;
}



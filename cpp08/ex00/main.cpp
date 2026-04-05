#include <iostream>
#include <vector>
#include "easyfind.hpp"

int main()
{

    int arr[] = {1, 3, 5, 7, 9};
    const std::vector<int> vec(arr, arr + sizeof(arr) / sizeof(int));

    try
    {
        std::vector<int>::const_iterator it = easyfind(vec, 3);
        std::cout << "Found: " << *it << std::endl;
        // size_t index = std::distance(vec.begin(),it);
        // std::cout << "Found: " << vec[index] << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Not found: " << e.what() << std::endl;
    }

    try
    {
        std::vector<int>::const_iterator it = easyfind(vec, 3);
        std::cout << "Found: " << *(it + 1) << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Not found: " << e.what() << std::endl;
    }

    try
    {
        std::vector<int>::const_iterator it = easyfind(vec, 4);
        std::cout << "Found: " << *it << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Not found: " << e.what() << std::endl;
    }

    return 0;
}

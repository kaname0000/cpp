#include <iostream>
#include <string>
#include "Array.hpp"

int main()
{
    std::cout << "=== Array<int> Test ===" << std::endl;
    // int *a = new int(100);
    // *a = 10;
    // int b = int(98);
    // std::cout << *a << std::endl;
    // std::cout << b << std::endl;

    Array<int> intArray(5);

    for (unsigned int i = 0; i < intArray.size(); ++i)
    {
        intArray[i] = static_cast<int>(i * 10);
    }

    for (unsigned int i = 0; i < intArray.size(); ++i)
    {
        std::cout << "intArray[" << i << "] = " << intArray[i] << std::endl;
    }

    std::cout << "\n=== Array<std::string> Test ===" << std::endl;
    Array<std::string> strArray(3);
    strArray[0] = "C++";
    strArray[1] = "Template";
    strArray[2] = "Test";

    for (unsigned int i = 0; i < strArray.size(); ++i)
    {
        std::cout << "strArray[" << i << "] = " << strArray[i] << std::endl;
    }

    std::cout << "\n=== Copy Constructor Test ===" << std::endl;
    Array<std::string> copiedArray(strArray);
    for (unsigned int i = 0; i < copiedArray.size(); ++i)
    {
        std::cout << "copiedArray[" << i << "] = " << copiedArray[i] << std::endl;
    }

    std::cout << "\n=== Assignment Operator Test ===" << std::endl;
    Array<int> assignedArray;
    assignedArray = intArray;

    for (unsigned int i = 0; i < assignedArray.size(); ++i)
    {
        std::cout << "assignedArray[" << i << "] = " << assignedArray[i] << std::endl;
    }

    std::cout << "\n=== size() Test ===" << std::endl;
    std::cout << "intArray.size() = " << intArray.size() << std::endl;
    std::cout << "strArray.size() = " << strArray.size() << std::endl;

    std::cout << "\n=== Out-of-Range Access Test ===" << std::endl;
    try
    {
        std::cout << intArray[10] << std::endl;
    }
    catch (const std::out_of_range &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== Test Complete ===" << std::endl;
    return 0;
}

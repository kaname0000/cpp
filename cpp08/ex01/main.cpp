#include <iostream>
#include "Span.hpp"

int main()
{
    std::cout << "===== Span Test =====" << std::endl;

    try
    {
        Span sp(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span:  " << sp.longestSpan() << std::endl;

        std::cout << "\n[Adding more than capacity]" << std::endl;
        sp.addNumber(42);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    try
    {
        std::cout << "\n[Only one element]" << std::endl;
        Span sp2(1);
        sp2.addNumber(100);
        std::cout << "Trying to compute shortestSpan..." << std::endl;
        std::cout << sp2.shortestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    try
    {
        std::cout << "\n[No elements]" << std::endl;
        Span sp3(3);
        std::cout << "Trying to compute longestSpan..." << std::endl;
        std::cout << sp3.longestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n===== End of Test =====" << std::endl;

    Span sp(10000);

    std::vector<int> bigVec;
    for (int i = 0; i < 20000; ++i)
        bigVec.push_back(i * 2);

    try
    {
        sp.addNumbers(bigVec.begin(), bigVec.end());
        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span:  " << sp.longestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    return 0;
}

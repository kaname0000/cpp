#include <iostream>
#include <iomanip>
#include "iter.hpp"

template <typename T>
void printElem(const T &elem)
{
    std::cout << std::fixed << std::setprecision(6);
    std::cout << elem << " ";
}

template <typename T>
void increment(T &elem)
{
    ++elem;
}

void printCString(const char *&str)
{
    std::cout << "\"" << str << "\" ";
}

int main()
{

    int intArr[] = {1, 2, 3, 4, 5};
    std::size_t intLen = sizeof(intArr) / sizeof(intArr[0]);

    std::cout << "Original intArr: ";
    iter(intArr, intLen, printElem<int>);
    std::cout << "\n";

    iter(intArr, intLen, increment<int>);

    std::cout << "After increment: ";
    iter(intArr, intLen, printElem<int>);
    std::cout << "\n";

    std::string strArr[] = {"hello", "world", "!"};
    std::size_t strLen = sizeof(strArr) / sizeof(strArr[0]);

    std::cout << "String array: ";
    iter(strArr, strLen, printElem<std::string>);
    std::cout << "\n";

    const double dblArr[] = {1.1, 2.2, 3.3};
    std::size_t dblLen = sizeof(dblArr) / sizeof(dblArr[0]);

    std::cout << "Const double array: ";
    iter(dblArr, dblLen, printElem<int>);
    std::cout << "\n";

    // iter(dblArr, dblLen, increment<double>);

    const char *words[] = {"apple", "banana", "cherry"};
    std::size_t wordLen = sizeof(words) / sizeof(words[0]);

    std::cout << "C-string array: ";
    iter(words, wordLen, printCString);
    std::cout << "\n";

    return 0;
}

#include "Span.hpp"
#include <algorithm>

Span::Span(unsigned int N) : maximum(N) {}

Span::Span(const Span &other) : maximum(other.maximum), data(other.data) {}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        maximum = other.maximum;
        data = other.data;
    }
    return *this;
}

Span::~Span() {}

void Span::addNumber(int value)
{
    if (data.size() >= maximum)
        throw std::out_of_range("Span is full: cannot add more elements");
    data.push_back(value);
}

unsigned int Span::shortestSpan() const
{
    if (data.size() < 2)
        throw noSpan();

    std::vector<int> sortedData = data;
    std::sort(sortedData.begin(), sortedData.end());

    std::vector<int>::const_iterator it = sortedData.begin();
    std::vector<int>::const_iterator next = it;
    ++next;

    unsigned int minSpan = UINT_MAX;
    while (next != sortedData.end())
    {
        unsigned int span = *next - *it;
        if (span < minSpan)
            minSpan = span;

        ++it;
        ++next;
    }
    return minSpan;
}

unsigned int Span::longestSpan() const
{
    if (data.size() < 2)
        throw noSpan();

    std::vector<int> sortedData = data;
    std::sort(sortedData.begin(), sortedData.end());

    return sortedData.back() - sortedData.front();
}

const char *Span::noSpan::what() const throw()
{
    return "No span can be found (either no numbers stored or only one number)";
}

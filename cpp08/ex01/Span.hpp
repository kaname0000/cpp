#ifndef SPAN_HPP
#define SPAN_HPP

#include <climits>
#include <vector>
#include <algorithm>
#include <exception>
#include <stdexcept>

class Span
{
private:
    unsigned int maximum;
    std::vector<int> data;

public:
    Span(unsigned int N);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    void addNumber(int value);
    template <typename InputIterator>
    void addNumbers(InputIterator begin, InputIterator end)
    {
        while (begin != end)
        {
            addNumber(*begin);
            ++begin;
        }
    }

    unsigned int shortestSpan() const;
    unsigned int longestSpan() const;

    class noSpan : public std::exception
    {
    public:
        const char *what() const throw();
    };
};

#endif

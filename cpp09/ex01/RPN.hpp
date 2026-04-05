#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <exception>
#include <stack>
#include <climits>

class RPN
{
private:
    RPN();
    RPN(const RPN &other);
    RPN &operator=(const RPN &other);
    ~RPN();

public:
    static void execute(char *arg);

    class Error : public std::exception
    {
    public:
        const char *what() const throw();
    };
};

#endif

#include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(const RPN &other) { (void)other; }

RPN &RPN::operator=(const RPN &other)
{
    (void)other;
    return (*this);
}

RPN::~RPN() {}

static bool isoperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

static int ft_atoi(char c)
{
    return (c - '0');
}

static long cal(char c, long a, long b)
{
    if (c == '+')
        return b + a;
    if (c == '-')
        return b - a;
    if (c == '*')
        return b * a;
    if (c == '/' && a != 0)
        return b / a;
    throw RPN::Error();
}

void RPN::execute(char *arg)
{
    std::stack<long> stack;
    for (int i = 0; arg[i] != '\0'; i++)
    {
        if (i % 2 == 0)
        {
            if (isdigit(arg[i]))
                stack.push(ft_atoi(arg[i]));
            else if (isoperator(arg[i]))
            {
                if (stack.size() < 2)
                    throw Error();
                int a = stack.top();
                stack.pop();
                int b = stack.top();
                stack.pop();
                long tmp=cal(arg[i], a, b);
                if(tmp >= INT_MIN && tmp <= INT_MAX)
                    stack.push(tmp);
            }
            else
                throw Error();
        }
        else
        {
            if (arg[i] != ' ')
                throw Error();
        }
    }
    if (stack.size() != 1)
        throw Error();
    std::cout << stack.top() << std::endl;
}

const char *RPN::Error::what() const throw()
{
    return "Error";
}

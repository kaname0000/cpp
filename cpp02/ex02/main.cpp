#include "Fixed.hpp"

int main(void)
{
    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max(a, b) << std::endl;
    std::cout << std::endl;

    Fixed c(10);
    Fixed d(3);
    std::cout << c << std::endl;
    std::cout << d << std::endl;
    std::cout << (c + d) << std::endl;
    std::cout << (c - d) << std::endl;
    std::cout << (c * d) << std::endl;
    std::cout << (c / d) << std::endl;
    std::cout << std::endl;

    // Fixed zero(0);
    // std::cout << zero << std::endl;
    // std::cout << (c / zero) << std::endl;
    // std::cout << (10 / 0) << std::endl;

    return 0;
}
#include "Fixed.hpp"
#include <cmath>

const int Fixed::fractional = 8;

Fixed::Fixed() : value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int _value)
{
    std::cout << "Int constructor called" << std::endl;
    value = _value << fractional;
}

Fixed::Fixed(const float _value)
{
    std::cout << "Float constructor called" << std::endl;
    value = roundf(_value * (1 << fractional));
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    value = other.value;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        value = other.value;
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return value;
}

void Fixed::setRawBits(int const raw) { value = raw; }

float Fixed::toFloat() const
{
    return (float)value / (1 << fractional);
}

int Fixed::toInt() const
{
    return value >> fractional;
}

int Fixed::getFractional() const { return fractional; }

// std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
// {
//     out << fixed.toFloat();
//     return out;
// }

// std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
// {
//     out << (fixed.value >> fixed.fractional);
//     return out;
// }

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << (fixed.getRawBits() >> fixed.getFractional());
    return out;
}

// void std_cout(const Fixed &fixed)
// {
//     std::cout << (fixed.getRawBits() >> fixed.getFractional());
// }
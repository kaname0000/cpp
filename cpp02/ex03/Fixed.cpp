#include "Fixed.hpp"
#include <cmath>

const int Fixed::fractional = 8;

Fixed::Fixed() : value(0) {}

Fixed::Fixed(const int _value) { value = _value << fractional; }

Fixed::Fixed(const float _value) { value = roundf(_value * (1 << fractional)); }

Fixed::Fixed(const Fixed &other) { value = other.value; }

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        value = other.value;
    return *this;
}

bool Fixed::operator>(const Fixed &other) const { return (this->value > other.value); }
bool Fixed::operator<(const Fixed &other) const { return (this->value < other.value); }
bool Fixed::operator>=(const Fixed &other) const { return (this->value >= other.value); }
bool Fixed::operator<=(const Fixed &other) const { return (this->value <= other.value); }
bool Fixed::operator==(const Fixed &other) const { return (this->value == other.value); }
bool Fixed::operator!=(const Fixed &other) const { return (this->value != other.value); }

Fixed Fixed::operator+(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(this->value + other.value);
    return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(this->value - other.value);
    return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
    Fixed result;
    result.setRawBits((this->value * other.value) >> fractional);
    return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
    Fixed result;
    if (other.value == 0)
    {
        std::cout << "Division by zero is not possible." << std::endl;
        return result;
    }
    result.setRawBits((this->value << fractional) / other.value);
    return result;
}

Fixed &Fixed::operator++()
{
    value++;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    value++;
    return (tmp);
}

Fixed &Fixed::operator--()
{
    value--;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    value--;
    return (tmp);
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    return (a.getRawBits() < b.getRawBits() ? a : b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    return (a.getRawBits() < b.getRawBits() ? a : b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    return (a.getRawBits() > b.getRawBits() ? a : b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    return (a.getRawBits() > b.getRawBits() ? a : b);
}

Fixed::~Fixed() {}

int Fixed::getRawBits() const { return value; }

void Fixed::setRawBits(int const raw) { value = raw; }

float Fixed::toFloat() const
{
    return (float)value / (1 << fractional);
}

int Fixed::toInt() const
{
    return value >> fractional;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}

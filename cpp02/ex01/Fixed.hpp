
#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
private:
    int value;
    static const int fractional;

public:
    Fixed();
    Fixed(const int _value);
    Fixed(const float _value);
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    int getRawBits() const;
    void setRawBits(int const raw);
    float toFloat() const;
    int toInt() const;
};

std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

// class Fixed
// {
// private:
//     int value;
//     static const int fractional;

// public:
//     Fixed();
//     Fixed(const int _value);
//     Fixed(const float _value);
//     Fixed(const Fixed &other);

//     ~Fixed();

//     int getRawBits() const;
//     void setRawBits(int const raw);
//     int getFractional() const;
//     float toFloat() const;
//     int toInt() const;

//     // friend std::ostream &operator<<(std::ostream &out, const Fixed &fixed);
//     // friend class foo;
// };

// std::ostream &operator<<(std::ostream &out, const Fixed &fixed);
// Fixed &operator=(const Fixed &me, const Fixed &other);

// void std_cout(const Fixed &fixed);

#endif

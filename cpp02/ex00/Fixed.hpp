#include <iostream>

class Fixed
{
private:
    int value;
    static const int fractional;

public:
    Fixed();
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    int getRawBits() const;

    void setRawBits(int const raw);
};

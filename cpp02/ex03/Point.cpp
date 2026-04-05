#include "Point.hpp"

Point::Point() : x(0), y(0) {}

Point::Point(const float _x, const float _y) : x(_x), y(_y) {}

Point::Point(const int _x, const int _y) : x((float)_x), y((float)_y) {}

Point::Point(const Point &other) : x(other.x), y(other.y) {}

Point &Point::operator=(const Point &other)
{
    if (this != &other)
    {
        this->x = other.x;
        this->y = other.y;
    }
    return *this;
}

Point Point::operator-(const Point &other) const
{
    Point result;
    result.x = this->x - other.x;
    result.y = this->y - other.y;
    return (result);
}

Point::~Point() {}

float Point::getX() const { return x; }

float Point::getY() const { return y; }

float cross_vec(const Point &a, const Point &b)
{
    return (a.getX() * b.getY() - a.getY() * b.getX());
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    float d1 = cross_vec((b - a), (point - a));
    float d2 = cross_vec((c - b), (point - b));
    float d3 = cross_vec((a - c), (point - c));

    if (d1 == 0 || d2 == 0 || d3 == 0)
        return false;

    bool has_neg = (d1 < 0) || (d2 < 0) || (d3 < 0);
    bool has_pos = (d1 > 0) || (d2 > 0) || (d3 > 0);

    return !(has_neg && has_pos);
}

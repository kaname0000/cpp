

class Point
{
private:
    float x;
    float y;

public:
    Point();
    Point(const float x, const float y);
    Point(const int x, const int y);
    Point(const Point &other);
    Point &operator=(const Point &other);
    Point operator-(const Point &other) const;
    ~Point();
    float getX() const;
    float getY() const;
};

float cross_vec(const Point &a, const Point &b);
bool bsp(Point const a, Point const b, Point const c, Point const point);

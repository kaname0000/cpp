#include <iostream>
#include "Point.hpp"

int main()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    Point p1(3, 3);   // 内部 → true
    Point p2(0, 0);   // 頂点 → false
    Point p3(5, 0);   // 辺上 → false
    Point p4(10, 10); // 外部 → false

    std::cout << bsp(a, b, c, p1) << std::endl;
    std::cout << bsp(a, b, c, p2) << std::endl;
    std::cout << bsp(a, b, c, p3) << std::endl;
    std::cout << bsp(a, b, c, p4) << std::endl;

    return 0;
}
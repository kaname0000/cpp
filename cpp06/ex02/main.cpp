#include "A.hpp"
#include "B.hpp"
#include "Base.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

Base *generate(void)
{
    int i = rand() % 3;
    if (i == 0)
    {
        std::cout << "Generate A" << std::endl;
        return (Base *)new A;
    }
    else if (i == 1)
    {
        std::cout << "Generate B" << std::endl;
        return (Base *)new B;
    }
    else
    {
        std::cout << "Generate C" << std::endl;
        return (Base *)new C;
    }
}

void identify(Base *p)
{
    if (dynamic_cast<A *>(p))
        std::cout << "A instance\n";
    else if (dynamic_cast<B *>(p))
        std::cout << "B instance\n";
    else if (dynamic_cast<C *>(p))
        std::cout << "C instance\n";
    else
        std::cout << "Base instance\n";
}

void identify(Base &p)
{
    try
    {
        A &a = dynamic_cast<A &>(p);
        (void)a;
        std::cout << "A instance\n";
    }
    catch (const std::exception &e)
    {
        (void)e;
    }
    try
    {
        B &b = dynamic_cast<B &>(p);
        (void)b;
        std::cout << "B instance\n";
    }
    catch (const std::exception &e)
    {
        (void)e;
    }
    try
    {
        C &c = dynamic_cast<C &>(p);
        (void)c;
        std::cout << "C instance\n";
    }
    catch (const std::exception &e)
    {
        (void)e;
    }
}

int main()
{
    srand(time(NULL));
    Base *ptr = generate();
    identify(ptr);
    identify(*ptr);

    delete ptr;
    return 0;
}

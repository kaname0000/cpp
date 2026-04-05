#include <iostream>

class Harl
{
private:
    void debug();
    void info();
    void warning();
    void error();

public:
    Harl();
    ~Harl();
    void complain(std::string level);
};

#define DEBUG 0
#define INFO 1
#define WARNING 2
#define ERROR 3

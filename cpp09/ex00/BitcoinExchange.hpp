#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <map>
#include <iostream>
#include <exception>
#include <string>
#include <sstream>
#include <utility>
#include <cstdlib>
#include <ctime>

#define KEY 0
#define RATE 1
#define AMOUNT 1

class BitcoinExchange
{
private:
    BitcoinExchange();
    BitcoinExchange(const BitcoinExchange &other);
    BitcoinExchange &operator=(const BitcoinExchange &other);
    ~BitcoinExchange();

public:
    static void execute(const char *infile);

    class cannotOpenFile : public std::exception
    {
    public:
        const char *what() const throw();
    };

    class invalidDataFile : public std::exception
    {
    public:
        const char *what() const throw();
    };
};

#endif

#include "BitcoinExchange.hpp"
#include <fstream>
#include <iostream>

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
{
    (void)other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
    (void)other;
    return *this;
}

BitcoinExchange::~BitcoinExchange() {}

static std::map<std::string, double> getbtcData()
{

    std::ifstream btcDataFile("data.csv");
    if (!btcDataFile)
        throw BitcoinExchange::cannotOpenFile();

    std::string line;
    std::getline(btcDataFile, line);
    if (line != "date,exchange_rate")
        throw BitcoinExchange::invalidDataFile();

    std::map<std::string, double> btcData;

    while (std::getline(btcDataFile, line))
    {
        if (line.empty())
            continue;

        std::string key, value;
        std::istringstream ss(line);

        if (!std::getline(ss, key, ','))
            throw BitcoinExchange::invalidDataFile();
        if (!std::getline(ss, value))
            throw BitcoinExchange::invalidDataFile();
        double rate = std::strtod(value.c_str(), NULL);
        btcData[key] = rate;
    }

    return btcData;
}

static bool validDate(std::string date_str) {
    struct tm t;

    t.tm_sec = 0; t.tm_min = 0; t.tm_hour = 0;
    t.tm_isdst = -1;

    int year, month, day;
    if (sscanf(date_str.c_str(), "%d-%d-%d", &year, &month, &day) != 3) {
        return false;
    }

    t.tm_year = year - 1900;
    t.tm_mon = month - 1;
    t.tm_mday = day;

    int org_year = t.tm_year;
    int org_mon = t.tm_mon;
    int org_mday = t.tm_mday;

    if (mktime(&t) == -1) {
        return false;
    }

    return (t.tm_year == org_year && 
            t.tm_mon == org_mon && 
            t.tm_mday == org_mday);
}


static double valiDatePrice(std::string const &valueStr)
{
    double priceValue;
    std::istringstream priceStream(valueStr);

    if (!(priceStream >> priceValue))
    {
        std::cout << "Error: bad value input => " << valueStr << std::endl;
        return (-1);
    }

    if (priceValue < 0)
    {
        std::cout << "Error: not a positive number => " << valueStr << std::endl;
        return (-1);
    }
    else if (priceValue > 1000)
    {
        std::cout << "Error: too large number => " << valueStr << std::endl;
        return (-1);
    }

    return (priceValue);
}

static void multiplyWithQuote(std::map<std::string, double> &btcData, std::string const &date, double price)
{
    std::map<std::string, double>::iterator it = btcData.lower_bound(date);

    if (it != btcData.end() && it->first == date) {
        std::cout << date << " => " << price << " = " << price * it->second << std::endl;
    } 
    else if (it != btcData.begin()) {
        --it;
        std::cout << date << " => " << price << " = " << price * it->second << std::endl;
    }
    else {
        std::cout << "Error: date too early => " << date << std::endl;
    }
}

void BitcoinExchange::execute(const char *_infile)
{

    std::map<std::string, double> btcData = getbtcData();
    std::ifstream infile(_infile);
    if (!infile)
        throw cannotOpenFile();

    std::string line;
    std::getline(infile, line);
    if (line != "date | value")
        throw BitcoinExchange::invalidDataFile();

    while (std::getline(infile, line))
    {
        if (line.empty()) continue;

        std::string date, sep, valueStr;
        std::istringstream iss(line);

        if (!(iss >> date >> sep >> valueStr) || sep != "|")
        {
            std::cout << "Error: bad input => " << line << std::endl;
            continue;
        }
        if (!validDate(date))
        {
            std::cout << "Error: bad input => " << date << std::endl;
            continue;
        }
        double price = valiDatePrice(valueStr);
        if (price != -1)
            multiplyWithQuote(btcData, date, price);
    }
}

const char *BitcoinExchange::cannotOpenFile::what() const throw()
{
    return "Error: cannot open file.";
}

const char *BitcoinExchange::invalidDataFile::what() const throw()
{
    return "Error: invlaid data file.";
}

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter &other)
{
    (void)other;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
    (void)other;
    return *this;
}

ScalarConverter::~ScalarConverter() {}

static std::string toChar(int num)
{
    if (num < 0 || num > 127)
        return "impossible";
    if (num <= 31 || num == 127)
        return "Non displayable";
    return std::string(1, static_cast<char>(num));
}

bool checkArg(const char *value)
{
    std::string str(value);
    size_t len = str.size();

    size_t i = 0;
    if (i < len && (str[i] == '+' || str[i] == '-'))
        i++;

    bool hasDigitBeforeDot = false;
    bool hasDot = false;
    bool hasDigitAfterDot = false;

    for (; i < len; i++)
    {
        char c = str[i];

        if (isdigit(c))
        {
            if (!hasDot)
                hasDigitBeforeDot = true;
            else
                hasDigitAfterDot = true;
        }
        else if (c == '.')
        {
            if (hasDot)
                return false;
            hasDot = true;
        }
        else if (c == 'f')
        {
            if (i != len - 1)
                return false;
        }
        else
            return false;
    }
    if (hasDot && !hasDigitAfterDot)
        return false;
    if (!hasDot && !hasDigitBeforeDot)
        return false;

    return true;
}

void ScalarConverter::convert(const char *value)
{
    std::string str(value);

    if (!checkArg(value))
    {
        std::cout << "Invalid argment" << std::endl;
        return;
    }

    if (str == "nan" || str == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: nanf" << std::endl;
        std::cout << "double: nan" << std::endl;
        return;
    }
    if (str == "+inf" || str == "+inff" || str == "inf" || str == "inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: inff" << std::endl;
        std::cout << "double: inf" << std::endl;
        return;
    }
    if (str == "-inf" || str == "-inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: -inff" << std::endl;
        std::cout << "double: -inf" << std::endl;
        return;
    }

    double num = std::strtod(value, NULL);

    std::cout << "char: " << toChar(static_cast<int>(num)) << std::endl;

    if (num > std::numeric_limits<int>::max() || num < std::numeric_limits<int>::min())
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(num) << std::endl;

    std::cout << std::fixed << std::setprecision(6);
    std::cout << "float: " << static_cast<float>(num) << "f" << std::endl;
    std::cout << "double: " << num << std::endl;
}

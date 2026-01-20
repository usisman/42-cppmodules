#include "ScalarConverter.hpp"
#include <iomanip> // fixed ve setprecision için

ScalarConverter::ScalarConverter(void) {}
ScalarConverter::ScalarConverter(const ScalarConverter &copy) { (void)copy; }
ScalarConverter::~ScalarConverter(void) {}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &copy)
{
    (void)copy;
    return *this;
}

static void printChar(double d)
{
    if ( d < 0 || d > 127)
        std::cout << "char: impossible" << std::endl;
    else if (d >= 32 && d <= 126)
        std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;
    else
        std::cout << "char: Non displayable" << std::endl;
}

static void printInt(double d)
{
    if (d > INT_MAX || d < INT_MIN)
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(d) << std::endl;
}

static void printFloat(double d)
{
    float f = static_cast<float>(d);
    std::cout << std::fixed << std::setprecision(1); // Düzeltilmiş kısım
    std::cout << "float: " << f << "f" << std::endl;
}

static void printDouble(double d)
{
    std::cout << std::fixed << std::setprecision(1); // Düzeltilmiş kısım
    std::cout << "double: " << d << std::endl;
}

void ScalarConverter::convert(const std::string &value)
{
    if (value.length() == 1 && !isdigit(value[0]))
    {
        char c = value[0];
        std::cout << "char: '" << c << "'" << std::endl;
        std::cout << "int: " << static_cast<int>(c) << std::endl;
        std::cout << "float: " << std::fixed << std::setprecision(1)
                  << static_cast<float>(c) << "f" << std::endl;
        std::cout << "double: " << std::fixed << std::setprecision(1)
                  << static_cast<double>(c) << std::endl;
        return;
    }

    // Özel pseudo-literal kontrolü
    if (value == "nan" || value == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: nanf" << std::endl;
        std::cout << "double: nan" << std::endl;
        return;
    }
    if (value == "+inf" || value == "+inff" || value == "inf" || value == "inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: inff" << std::endl;
        std::cout << "double: inf" << std::endl;
        return;
    }
    if (value == "-inf" || value == "-inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: -inff" << std::endl;
        std::cout << "double: -inf" << std::endl;
        return;
    }

    char *end;
    double d = std::strtod(value.c_str(), &end);

    if (*end == 'f' && *(end + 1) == '\0')
    {
        printChar(d);
        printInt(d);
        printFloat(d);
        printDouble(d);
    }
    else if (*end == '\0')
    {
        printChar(d);
        printInt(d);
        printFloat(d);
        printDouble(d);
    }
    else
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" << std::endl;
        std::cout << "double: impossible" << std::endl;
    }
}

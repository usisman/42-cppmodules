#include "BitcoinExchange.hpp"
#include <cstdlib>
#include <cctype>

BitcoinExchange::BitcoinExchange()
{
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
{
    *this = other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
    if (this != &other)
    {
        this->_database = other._database;
    }
    return *this;
}

BitcoinExchange::~BitcoinExchange()
{
}

bool BitcoinExchange::isValidDate(const std::string &date) const
{
    if (date.size() != 10 || date[4] != '-' || date[7] != '-')
        return false;

    int year = std::atoi(date.substr(0, 4).c_str());
    int month = std::atoi(date.substr(5, 2).c_str());
    int day = std::atoi(date.substr(8, 2).c_str());

    if (year < 2009 || year > 2025)
        return false;
    if (month < 1 || month > 12)
        return false;

    int daysInMonth[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};

    if (year % 4 == 0)
        daysInMonth[2] = 29;

    if (day < 1 || day > daysInMonth[month])
        return false;

    return true;
}

bool BitcoinExchange::parseValue(const std::string &s, double &value) const
{
    std::istringstream iss(s);
    if (!(iss >> value))
        return false;
    if (!iss.eof())
        return false;
    if (value < 0)
    {
        std::cerr << "Error: not a positive number." << std::endl;
        return false;
    }
    if (value > 1000)
    {
        std::cerr << "Error: too large a number." << std::endl;
        return false;
    }
    return true;
}

void BitcoinExchange::loadDatabase(const std::string &filename)
{
    std::ifstream db(filename.c_str());

    if (!db.is_open())
    {
        std::cerr << "Error: could not open " << filename << std::endl;
        exit(1);
    }

    std::string line;
    getline(db, line);

    while (getline(db, line))
    {
        std::string date, rateStr;
        std::istringstream iss(line);

        if (!getline(iss, date, ','))
            continue;
        if (!getline(iss, rateStr))
            continue;

        double rate = std::atof(rateStr.c_str());
        _database[date] = rate;
    }
    db.close();
}

void BitcoinExchange::processInput(const std::string &filename)
{
    std::ifstream input(filename.c_str());

    if (!input.is_open())
    {
        std::cerr << "Error: could not open file." << std::endl;
        exit(1);
    }
    std::string line;

    while (getline(input, line))
    {
        if (line.empty())
            continue;

        std::string date, valueStr;
        size_t sep = line.find('|');
        if (sep == std::string::npos)
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            continue;
        }

        date = line.substr(0, sep);
        valueStr = line.substr(sep + 1);

        // trim
        while (!date.empty() && isspace(date[date.size()-1]))
            date.erase(date.size()-1);
        while (!date.empty() && isspace(date[0]))
            date.erase(0,1);
        while (!valueStr.empty() && isspace(valueStr[0]))
            valueStr.erase(0,1);
        while (!valueStr.empty() && isspace(valueStr[valueStr.size()-1]))
            valueStr.erase(valueStr.size()-1);

        if (!isValidDate(date))
        {
            std::cerr << "Error: bad input => " << date << std::endl;
            continue;
        }

        double value;
        if (!parseValue(valueStr, value))
        {
            continue;
        }

        std::map<std::string, double>::iterator it = _database.lower_bound(date);
        if (it == _database.end() || it->first != date)
        {
            if (it == _database.begin())
            {
                std::cerr << "Error: date too early (" << date << ")." << std::endl;
                continue;
            }
            --it;
        }

        double result = value * it->second;
        std::cout << date << " => " << value << " = " << result << std::endl;
    }

    input.close();
}
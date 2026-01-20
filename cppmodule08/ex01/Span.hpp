#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <algorithm>
#include <iostream>

class Span
{
private:
    unsigned int _maxSize;
    std::vector<int> _numbers;

public:
    Span() : _maxSize(0), _numbers() {}
    Span(unsigned int N) : _maxSize(N), _numbers() {}
    Span(const Span &other) : _maxSize(other._maxSize), _numbers(other._numbers) {}
    Span &operator=(const Span &other)
    {
        if (this != &other)
        {
            _maxSize = other._maxSize;
            _numbers = other._numbers;
        }
        return *this;
    }
    ~Span() {}

    void addNumber(int n);

    int shortestSpan() const;
    int longestSpan() const;

    template <typename It>
    void addRange(It begin, It end)
    {
        if (_numbers.size() + std::distance(begin, end) > _maxSize)
            throw std::runtime_error("Not enough space in Span");
        _numbers.insert(_numbers.end(), begin, end);
    }
};

#endif

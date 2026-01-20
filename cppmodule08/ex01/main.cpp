#include "Span.hpp"

#include <iostream>
#include <vector>
#include <ctime>

int main()
{
    try
    {
        Span sp(10005);

        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest span (ilk 5 sayıda): " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span (ilk 5 sayıda): " << sp.longestSpan() << std::endl;

        std::vector<int> v;
        v.reserve(10000);
        for (int i = 0; i < 10000; i++)
            v.push_back(i);

        sp.addRange(v.begin(), v.end());

        std::cout << "Toplam eleman sayısı: " << v.size() + 5 << std::endl;

        std::cout << "Shortest span (tüm elemanlarla): " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span (tüm elemanlarla): " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << "Maindeki test :" << std::endl;
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    return 0;
}

#include "iter.hpp"

void print(const std::string &s)
{
    std::cout << s << std::endl;
}

void printNumbers(double nb)
{
    std::cout << nb << std::endl;
}

void addPrefix(std::string &s)
{
    s = "changed string: " + s;
}

int main()
{
    std::string words[2] = {"hello", "world"};
    double numbers[3] = {1.3, 2.4, 67.5};
    int nbs[5] = {1, 4, 2, 43, 112};
    iter(numbers, 3, printNumbers);
    iter(nbs, 3, printNumbers);
    iter(words, 2, print);
    const std::string constWords[] = {"merhaba", "dünya"};
    iter(constWords, 2, print);

    iter(words, 2, addPrefix);
    iter(words, 2, print);
}
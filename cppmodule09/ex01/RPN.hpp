#ifndef RPN_HPP
#define RPN_HPP

#include <stack>
#include <string>
#include <stdexcept>
#include <sstream>
#include <cctype>
#include <iostream>

class RPN
{
    private:
        std::stack<long long> _st;

        static bool      isOperator(char c);
        static bool      isIntegerToken(const std::string &tok);
        static long long applyOp(long long a, long long b, char op);

    public:
        RPN();
        RPN(const RPN &other);
        RPN &operator=(const RPN &other);
        ~RPN();

        long long evaluate(const std::string &expression);
};

#endif

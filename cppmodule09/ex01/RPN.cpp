#include "RPN.hpp"

bool RPN::isOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

bool RPN::isIntegerToken(const std::string &tok)
{
    return (tok.size() == 1 && std::isdigit(static_cast<unsigned char>(tok[0])));
}

long long RPN::applyOp(long long a, long long b, char op)
{
    if (op == '+')
        return a + b;
    else if (op == '-')
        return a - b;
    else if (op == '*')
        return a * b;
    else if (op == '/')
    {
        if (b == 0)
            throw std::runtime_error("Error: division by zero");
        return a / b;
    }
    throw std::runtime_error("Error: unknown operator");
}

RPN::RPN() : _st() {}
RPN::RPN(const RPN &other) : _st(other._st) {}
RPN &RPN::operator=(const RPN &other)
{
    if (this != &other)
        _st = other._st;
    return *this;
}
RPN::~RPN() {}

long long RPN::evaluate(const std::string &expression)
{
    while (!_st.empty())
    {
        _st.pop();
    }

    bool hasNonSpace = false;
    for (std::string::size_type i = 0; i < expression.size(); ++i)
    {
        if (!std::isspace(static_cast<unsigned char>(expression[i])))
        {
            hasNonSpace = true;
            break;
        }
    }
    if (!hasNonSpace)
        throw std::runtime_error("Error: empty expression");

    std::istringstream iss(expression);
    std::string tok;

    while (iss >> tok)
    {
        if (tok.size() == 1 && isOperator(tok[0]))
        {
            if (_st.size() < 2)
                throw std::runtime_error("Error: invalid expression");
            long long b = _st.top();
            _st.pop();
            long long a = _st.top();
            _st.pop();
            long long res = applyOp(a, b, tok[0]);
            _st.push(res);
            continue;
        }

        if (isIntegerToken(tok))
        {
            long long val = static_cast<long long>(tok[0] - '0');
            _st.push(val);
            continue;
        }

        throw std::runtime_error(std::string("Error"));
    }

    if (_st.size() != 1)
        throw std::runtime_error("Error: invalid expression");

    long long ans = _st.top();
    _st.pop();
    return ans;
}

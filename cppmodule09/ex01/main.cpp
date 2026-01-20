#include "RPN.hpp"

static std::string joinTokens(int argc, char **argv)
{
    std::ostringstream oss;
    for (int i = 1; i < argc; ++i)
    {
        if (argv[i] && argv[i][0] != '\0')
        {
            if (oss.tellp() > 0)
                oss << ' ';
            oss << argv[i];
        }
    }
    return oss.str();
}

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::cerr << "Error: empty expression" << std::endl;
        return 1;
    }

    const std::string expr = joinTokens(argc, argv);

    try
    {
        RPN calc;
        long long result = calc.evaluate(expr);
        std::cout << result << std::endl;
    }
    catch (const std::runtime_error &e)
    {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}

#include "PmergeMe.hpp"

size_t PmergeMe::jacobsthal(int k)
{
    return ((1 << (k + 1)) + ((k % 2 == 0) ? 1 : -1)) / 3;
}

PmergeMe::PmergeMe() {}

PmergeMe::~PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe& other)
{
    (void)other;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
    if (this != &other) {}
    return *this;
}

void PmergeMe::sort(int argc, char* argv[])
{
    std::vector<std::vector<int> > vec_input;
    std::deque<std::deque<int> > deq_input;

    for (int i = 1; i < argc; ++i)
    {
        char* endptr;
        long val = std::strtol(argv[i], &endptr, 10);
        if (*endptr != '\0' || val < 0 || val > INT_MAX)
        {
            std::cerr << "Error" << std::endl;
            return;
        }
    }
    std::cout << "Before: ";
    for (int i = 1; i < argc; ++i)
    {
        char* endptr;
        long val = std::strtol(argv[i], &endptr, 10);

        std::vector<int> singleVec(1, static_cast<int>(val));
        std::deque<int> singleDeq(1, static_cast<int>(val));
        vec_input.push_back(singleVec);
        deq_input.push_back(singleDeq);
        std::cout << val << " ";
    }
    std::cout << std::endl;

    clock_t start_v = clock();
    std::vector<std::vector<int> > vec_result = mergeInsertSort(vec_input);
    clock_t end_v = clock();

    std::cout << "After: ";
    for (size_t i = 0; i < vec_result.size(); ++i)
        std::cout << vec_result[i][0] << " ";
    std::cout << std::endl;

    std::cout << "Time to process a range of " << vec_input.size()
              << " elements with std::vector : "
              << (end_v - start_v) * 1000000.0 / CLOCKS_PER_SEC << " us"
              << std::endl;

    clock_t start_d = clock();
    std::deque<std::deque<int> > deq_result = mergeInsertSort(deq_input);
    clock_t end_d = clock();

    std::cout << "Time to process a range of " << deq_input.size()
              << " elements with std::deque : "
              << (end_d - start_d) * 1000000.0 / CLOCKS_PER_SEC << " us"
              << std::endl;
}

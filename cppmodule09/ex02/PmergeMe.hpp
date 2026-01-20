#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <deque>
#include <string>
#include <iostream>
#include <stdexcept>
#include <iterator>
#include <algorithm>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include <climits>


class PmergeMe
{
private:
    static size_t jacobsthal(int k);

    template<typename T>
    static T sortPair(T nums);

    template<typename T>
    static T extractLargerGroups(T nums);

    template<typename T>
    static T extractPend(T& mainChain, T& nums);

    template<typename T>
    static typename T::value_type collectFronts(T& mainChain);

    template<typename T>
    static void jacobsthalInsert(T& pend, T& mainChain, size_t size);

    template<typename T>
    static T mergeInsertSort(T nums);

public:
    PmergeMe();
    ~PmergeMe();
    PmergeMe(const PmergeMe& other);
    PmergeMe& operator=(const PmergeMe& other);

    void sort(int argc, char* argv[]);
};

template<typename T>
T PmergeMe::sortPair(T nums)
{
    if (nums.begin()->front() > (nums.begin() + 1)->front())
        std::iter_swap(nums.begin(), nums.begin() + 1);
    return nums;
}

template<typename T>
T PmergeMe::extractLargerGroups(T nums)
{
    T mainChain;
    typename T::iterator it = nums.begin();
    typename T::iterator prev = nums.begin();

    for (size_t i = 1; i < nums.size(); ++i)
    {
        prev = it++;
        if (i % 2 == 0)
            continue;
        if (it->front() > prev->front())
        {
            it->insert(it->end(), prev->begin(), prev->end());
            mainChain.push_back(*it);
        }
        else
        {
            prev->insert(prev->end(), it->begin(), it->end());
            mainChain.push_back(*prev);
        }
    }
    return mainChain;
}

template<typename T>
T PmergeMe::extractPend(T& mainChain, T& nums)
{
    T pend;

    for (typename T::iterator outer = mainChain.begin(); outer != mainChain.end(); ++outer)
    {
        typename T::value_type& inner = *outer;

        std::size_t n = inner.size();
        std::size_t mid = n / 2;

        typename T::value_type::iterator midIt = inner.begin();
        std::advance(midIt, mid);

        typename T::value_type remainder(midIt, inner.end());
        inner.erase(midIt, inner.end());
        pend.push_back(remainder);
    }

    if (nums.size() % 2)
        pend.push_back(*(--nums.end()));

    return pend;
}

template<typename T>
typename T::value_type PmergeMe::collectFronts(T& mainChain)
{
    typename T::value_type keys;
    for (typename T::iterator outer = mainChain.begin(); outer != mainChain.end(); ++outer)
        keys.push_back(outer->front());
    return keys;
}

template<typename T>
void PmergeMe::jacobsthalInsert(T& pend, T& mainChain, size_t size)
{
    typename T::value_type keys = collectFronts(mainChain);

    size_t jacobIndex = 1;
    int k = 1;
    int currentKey = pend[0].front();

    mainChain.insert(mainChain.begin(), pend[0]);
    keys.insert(keys.begin(), currentKey);

    while (keys.size() < size)
    {
        if (jacobIndex == jacobsthal(k - 1))
        {
            ++k;
            jacobIndex = jacobsthal(k);
        }
        if (jacobIndex - 1 >= pend.size())
        {
            --jacobIndex;
            continue;
        }
        currentKey = pend[jacobIndex - 1].front();

        typename T::value_type::iterator keyPos =
            std::lower_bound(keys.begin(), keys.end(), currentKey);
        int ind = keyPos - keys.begin();

        typename T::iterator insertPos = mainChain.begin();
        std::advance(insertPos, ind);

        mainChain.insert(insertPos, pend[jacobIndex - 1]);
        keys.insert(keyPos, currentKey);

        --jacobIndex;
    }
}

template<typename T>
T PmergeMe::mergeInsertSort(T nums)
{
    if (nums.size() < 2)
        return nums;

    if (nums.size() == 2)
        return sortPair(nums);

    T mainChain = mergeInsertSort(extractLargerGroups(nums));
    T pend = extractPend(mainChain, nums);

    jacobsthalInsert(pend, mainChain, nums.size());
    return mainChain;
}

#endif

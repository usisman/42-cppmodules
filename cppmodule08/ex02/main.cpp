#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
    std::cout << "=== MutantStack Test ===" << std::endl;

    MutantStack<int> mstack;

    std::cout << "-- Push / Top / Pop --" << std::endl;
    for (int i = 1; i <= 5; i++)
        mstack.push(i);

    std::cout << "Top element: " << mstack.top() << std::endl;
    mstack.pop();
    std::cout << "Top after pop: " << mstack.top() << std::endl;

    std::cout << "-- Iterator test --" << std::endl;
    std::cout << "Stack elements: ";
    for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;

    const MutantStack<int> cmstack = mstack;
    std::cout << "-- Const Iterator test --" << std::endl;
    std::cout << "Const stack elements: ";
    for (MutantStack<int>::const_iterator it = cmstack.begin(); it != cmstack.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;

    MutantStack<int> copyStack(mstack);
    copyStack.push(99);
    std::cout << "-- Copy constructor test --" << std::endl;
    std::cout << "Copy stack top: " << copyStack.top() << std::endl;
    std::cout << "Original stack top: " << mstack.top() << std::endl;

    MutantStack<int> assignStack;
    assignStack = mstack;
    assignStack.push(42);
    std::cout << "-- Assignment operator test --" << std::endl;
    std::cout << "Assign stack top: " << assignStack.top() << std::endl;
    std::cout << "Original stack top: " << mstack.top() << std::endl;

    std::cout << "-- Large data test --" << std::endl;
    MutantStack<int> bigStack;
    for (int i = 0; i < 1000; i++)
        bigStack.push(i);
    std::cout << "Big stack size: " << bigStack.size() << std::endl;

    {
        std::cout << "-- Main test --" << std::endl;
        MutantStack<int> mstack;
        mstack.push(5);
        mstack.push(17);
        std::cout << mstack.top() << std::endl;
        mstack.pop();
        std::cout << mstack.size() << std::endl;
        mstack.push(3);
        mstack.push(5);
        mstack.push(737);
        //[...]
        mstack.push(0);
        MutantStack<int>::iterator it = mstack.begin();
        MutantStack<int>::iterator ite = mstack.end();
        ++it;
        --it;
        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }
        std::stack<int> s(mstack);
        return 0;
    }
}

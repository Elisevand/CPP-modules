#include "MutantStack.hpp"
#include <list>

int main()
{
    std::cout << "---- sujet's main ----" << std::endl;
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl; // imprime 17
    mstack.pop();
    std::cout << mstack.size() << std::endl; // imprime 1
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    //[...]
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin(); // on commence en bas de la pile
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
    std::cout << *it << std::endl;
    ++it;
    }
    std::stack<int> s(mstack);

    std::cout << "---- comparison with std::list ----" << std::endl;
    std::list<int> mlist;
    mlist.push_back(5);        // push() -> push_back()
    mlist.push_back(17);
    std::cout << mlist.back() << std::endl;  // top() -> back()
    mlist.pop_back();          // pop() -> pop_back()
    std::cout << mlist.size() << std::endl;
    mlist.push_back(3);
    mlist.push_back(5);
    mlist.push_back(737);
    mlist.push_back(0);
    std::list<int>::iterator it1 = mlist.begin();
    std::list<int>::iterator ite1 = mlist.end();
    ++it1;
    --it1;
    while (it1 != ite1)
    {
        std::cout << *it1 << std::endl;
        ++it1;
    }
}


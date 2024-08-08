#include <iostream>
#include <list>
#include <vector>
#include "MutantStack.hpp"

int main() {
    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << "Top element: " << mstack.top() << std::endl;

    mstack.pop();

    std::cout << "Stack size: " << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(42);
    mstack.push(24);
    mstack.push(4242);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int> ::iterator ite = mstack.end();

    std::cout << "MutantStack elements: ";
    while (it != ite) {
        std::cout << *it << " ";
        ++it;
    }
    std::cout << std::endl;

    std::stack<int> s(mstack);

    std::cout << "==========list================\n";

    std::list<int> lst;

    lst.push_back(5);
    lst.push_back(17);

    std::cout << "Top element: " << *lst.begin() << std::endl;

    lst.pop_back();

    std::cout << "Stack size: " << lst.size() << std::endl;

    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(42);
    lst.push_back(24);
    lst.push_back(4242);
    lst.push_back(0);

    std::list<int>::iterator list_it = lst.begin();
    std::list<int>::iterator list_ite = lst.end();

    std::cout << "list elements: ";
    while (list_it != list_ite) {
        std::cout << *list_it << " ";
        ++list_it;
    }
    std::cout << std::endl;

    std::cout << "============vector================\n";

    MutantStack<int, std::vector<int> > vstack;

    vstack.push(5);
    vstack.push(17);

    std::cout << "Top element: " << vstack.top() << std::endl;

    vstack.pop();

    std::cout << "Stack size: " << vstack.size() << std::endl;

    vstack.push(3);
    vstack.push(5);
    vstack.push(737);
    vstack.push(42);
    vstack.push(24);
    vstack.push(4242);
    vstack.push(0);

    MutantStack<int, std::vector<int> >::iterator v_it = vstack.begin();
    MutantStack<int, std::vector<int> > ::iterator v_ite = vstack.end();

    std::cout << "MutantStack elements: ";
    while (v_it != v_ite) {
        std::cout << *v_it << " ";
        ++v_it;
    }
    std::cout << std::endl;

    std::stack<int, std::vector<int> > v_s(vstack);

    return 0;
}

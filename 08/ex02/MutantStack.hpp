#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>
#include <vector>
#include <deque>

template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container> {
public:
	MutantStack() : std::stack<T, Container>() {}
	~MutantStack() {}
	MutantStack(const MutantStack& other) : std::stack<T, Container>(other) {}
	MutantStack& operator=(const MutantStack& other)
	{
		if (this != &other)
		{
			std::stack<T, Container>::operator=(other);
		}
		return *this;
	}

    typedef typename std::stack<T, Container>::container_type::iterator iterator;
    typedef typename std::stack<T, Container>::container_type::const_iterator const_iterator;
    typedef typename std::stack<T, Container>::container_type::reverse_iterator reverse_iterator;
    typedef typename std::stack<T, Container>::container_type::const_reverse_iterator const_reverse_iterator;

    iterator begin() { return this->c.begin(); }
    const_iterator cbegin() const { return this->c.cbegin(); }

    iterator end() { return this->c.end(); }
    const_iterator cend() const { return this->c.cend(); }

    reverse_iterator rbegin() { return this->c.rbegin(); }
    const_reverse_iterator crbegin() const { return this->c.crbegin(); }

    reverse_iterator rend() { return this->c.rend(); }
    const_reverse_iterator crend() const { return this->c.crend(); }
};

#endif

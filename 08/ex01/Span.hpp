#ifndef SPAN_HPP
# define SPAN_HPP

#include <algorithm>
#include <vector>

class Span {
public:
	~Span();
    Span(unsigned int n);
	Span(const Span& other);
	Span& operator=(const Span& other);
    void addNumber(int number);
    int shortestSpan() const;
    int longestSpan() const;
	template <typename T>
	void addNumbers(T begin, T end);

private:
	Span();
    std::vector<int> numbers;
    unsigned int max_size;
};

#include "Span.tpp"

#endif

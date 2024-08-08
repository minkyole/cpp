#include <iostream>
#include "Span.hpp"

int main() {
    Span sp = Span(5);

    try {
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        sp.addNumber(13);
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        Span empty_span(5);

        std::cout << empty_span.shortestSpan() << std::endl;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    try {
        std::srand(std::time(0));

        Span random_span(100000);

        for (int i = 0; i < 100000; ++i) {
            int random_number = std::rand();
            random_span.addNumber(random_number);
        }
        std::cout << "Shortest Span: " << random_span.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << random_span.longestSpan() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    
    try {
        Span numbers_span(100);
        std::vector<int> numbers;
        numbers.push_back(1);
        numbers.push_back(10);
        numbers.push_back(100);
        numbers.push_back(1000);
        numbers_span.addNumbers(numbers.begin(), numbers.end());
        std::cout << "Shortest Span: " << numbers_span.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << numbers_span.longestSpan() << std::endl;
    } catch(const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}

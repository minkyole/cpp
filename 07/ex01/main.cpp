#include <iostream>
#include "iter.hpp"

int main() {
    int int_array[] = {1, 2, 3, 4, 5};
    std::string str_array[] = {"hello", "world", "iter", "test"};

    std::cout << "Original intArray: ";
    ::iter(int_array, 5, ::print<int>);
    std::cout << std::endl;

    ::iter(int_array, 5, ::add<int>);

    std::cout << "Incremented intArray: ";
    ::iter(int_array, 5, ::print<int>);
    std::cout << std::endl;

    std::cout << "Original strArray: ";
    ::iter(str_array, 4, ::print<std::string>);
    std::cout << std::endl;

    return 0;
}

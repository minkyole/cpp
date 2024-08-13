#include "RPN.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cout << "Error : no input\n";
        return -1;
    }
    try{
        RPN rpn;
        std::cout << rpn.evaluatePRN(argv[1]) << "\n";
    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
    return 0;
}
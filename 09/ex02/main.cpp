#include <sstream>
#include <sys/time.h>
#include "PmergeMe.hpp"

void leaks()
{
    system("leaks PmergeMe");
}

int main(int argc, char **argv)
{
    // atexit(leaks);
    if (argc == 1)
    {
        std::cout << "Error : no input\n";
        return -1;
    }
    try{
        PmergeMe pmergeMe;
        std::vector<int> input_vector;
        std::deque<int> input_deque;
        struct timeval start_vector, end_vector;
        struct timeval start_deque, end_deque;

        gettimeofday(&start_vector, NULL);
        for (int i = argc - 1; i > 0; --i)
        {
            std::string arg = argv[i];
            std::stringstream ss(arg);
            int number;

            if (ss >> number)
                ;
            else
            {
                std::cout << "Error: Invalid input '" << arg << "'\n";
                return -1;
            }
            if (number <= 0 || !ss.eof())
            {
                std::cout << "Error: Invalid input '" << arg << "'\n";
                return -1;
            }
            std::vector<int>::iterator it = std::find(input_vector.begin(), input_vector.end(), number);
            if (it != input_vector.end())
            {
                std::cout << "Error : duplicate value '" << number << "'\n";
                return -1;
            }
            input_vector.push_back(number);
        }
        pmergeMe.sort(input_vector);
        gettimeofday(&end_vector, NULL);

        gettimeofday(&start_deque, NULL);
        for (int i = argc - 1; i > 0; --i)
        {
            std::string arg = argv[i];
            std::stringstream ss(arg);
            int number;

            if (ss >> number)
                ;
            else
            {
                std::cout << "Error: Invalid input '" << arg << "'\n";
                return -1;
            }
            if (number <= 0 || !ss.eof())
            {
                std::cout << "Error: Invalid input '" << arg << "'\n";
                return -1;
            }
            std::deque<int>::iterator it = std::find(input_deque.begin(), input_deque.end(), number);
            if (it != input_deque.end())
            {
                std::cout << "Error : duplicate value '" << number << "'\n";
                return -1;
            }
            input_deque.push_back(number);
        }
        pmergeMe.sort(input_deque);
        gettimeofday(&end_deque, NULL);

        std::cout << "Time to process a range of " << input_vector.size() << " elements with std::vector : " << (end_vector.tv_usec - start_vector.tv_usec) + (end_vector.tv_sec - start_vector.tv_sec) << "us\n";
        std::cout << "Time to process a range of " << input_deque.size() << " elements with std::deque : " << (end_deque.tv_usec - start_deque.tv_usec) + (end_deque.tv_sec - start_deque.tv_sec) << "us\n";

    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
    return 0;
}
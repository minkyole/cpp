#include "BitcoinExchange.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "Error : no input\n";
        return -1;
    }
    try{
        BitcoinExchange bitcoinExchange;
        // bitcoinExchange.setBitcoinMarketPrice("data.csv");
        bitcoinExchange.start_the_calculation(argv[1]);
    } catch (const std::exception& e) {
        std::cerr << e.what() << "\n";
    }
    return 0;
}
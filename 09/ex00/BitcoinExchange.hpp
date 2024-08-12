#ifndef BITCOIN_EXCHANGE_HPP
# define BITCOIN_EXCHANGE_HPP
# include <iostream>
# include <fstream>
# include <map>

class BitcoinExchange {
public:
	BitcoinExchange(void);
	~BitcoinExchange(void);
	BitcoinExchange(const BitcoinExchange& other);
	BitcoinExchange& operator=(const BitcoinExchange& other);
	void setBitcoinMarketPrice(std::string db_name);
	void start_the_calculation(std::string bitcoin_transaction_table_name);

private:
	std::map<std::string, double> bitcoin_market_price;
	bool isLeapYear(int year);
	bool isValidDate(const std::string& date, std::string error_message);
};

#endif
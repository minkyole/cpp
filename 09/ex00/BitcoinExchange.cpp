#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange(void)
{
	;
}

BitcoinExchange::~BitcoinExchange(void)
{
	;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other)
{
	bitcoin_market_price = other.bitcoin_market_price;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other)
{
	if (this != &other)
	{
		bitcoin_market_price = other.bitcoin_market_price;
	}
	return *this;
}

void BitcoinExchange::setBitcoinMarketPrice(std::string db_name)
{
	std::ifstream MarketPrice(db_name);
	if (!MarketPrice)
		throw std::runtime_error("Error: MarketPrice name error");
	std::string price_line;
	std::getline(MarketPrice, price_line);
	if (price_line != "date,exchange_rate")
		throw std::runtime_error("Error: MarketPrice input format error 'data,exchange_rate'");
	while (std::getline(MarketPrice, price_line))
	{
		std::size_t comma_pos = price_line.find(',');
		if (comma_pos == std::string::npos || comma_pos == 0 || comma_pos == price_line.length() - 1)
		{
			MarketPrice.close();
			throw std::runtime_error("Error: MarketPrice input format error ','");
		}
		std::string date = price_line.substr(0, comma_pos);
		std::string bitcoin_price_string = price_line.substr(comma_pos + 1);
		if (date.empty() || bitcoin_price_string.empty())
		{
			MarketPrice.close();
			throw std::runtime_error("Error: MarketPrice input format error 'date or price'");
		}
		char* bitcoin_price_end;
		double bitcoin_price_double = std::strtod(bitcoin_price_string.c_str(), &bitcoin_price_end);
		if (*bitcoin_price_end != '\0')
		{
			MarketPrice.close();
			throw std::runtime_error("Error: MarketPrice input format error 'price'");
		}
		isValidDate(date, "MarketPrice");
		this->bitcoin_market_price[date] = bitcoin_price_double;
	}
	MarketPrice.close();
}

void BitcoinExchange::start_the_calculation(std::string bitcoin_transaction_table_name)
{
	std::ifstream TransactionTable(bitcoin_transaction_table_name);
	if (!TransactionTable)
	{
		throw std::runtime_error("Error: TransactionTable name error");
	}
	std::string transaction_line;
	std::getline(TransactionTable, transaction_line);
	if (transaction_line != "date | value")
		throw std::runtime_error("Error: TransactionTable input format error 'date | value'");
	while (std::getline(TransactionTable, transaction_line))
	{
		try
		{
			std::size_t bar_pos = transaction_line.find('|');
			if (bar_pos == std::string::npos || bar_pos == 0 || bar_pos == transaction_line.length() - 1)
				throw std::runtime_error("Error: TransactionTable input format error '|'");
			if (transaction_line[bar_pos - 1] != ' ' || transaction_line[bar_pos + 1] != ' ')
				throw std::runtime_error("Error: TransactionTable input format error 'input | date'");
			std::string date = transaction_line.substr(0, bar_pos - 1);
			std::string number_of_bitcoin_purchased_string = transaction_line.substr(bar_pos + 2);
			if (date.empty() || number_of_bitcoin_purchased_string.empty())
				throw std::runtime_error("Error: TransactionTable input format error 'date or number of purchased'");
			char* number_of_bitcoin_purchased_end;
			double number_of_bitcoin_purchased_double = std::strtod(number_of_bitcoin_purchased_string.c_str(), &number_of_bitcoin_purchased_end);
			if (*number_of_bitcoin_purchased_end != '\0' || number_of_bitcoin_purchased_double < 0 || number_of_bitcoin_purchased_double > 1000)
				throw std::runtime_error("Error: TransactionTable input format error 'number of purchased'");
			isValidDate(date, "TransactionTable");
			std::map<std::string, double>::iterator it = this->bitcoin_market_price.lower_bound(date);
			if (it == this->bitcoin_market_price.end() || it->first != date)
			{
				if (it != this->bitcoin_market_price.begin())
					--it;
				else
					throw std::runtime_error("Error: no valid date found for");
			}
			std::cout << date << " => " << number_of_bitcoin_purchased_double << " = " << it->second * number_of_bitcoin_purchased_double << "\n";
		} catch(const std::exception& e) {
			std::cerr << e.what() << "\n";
		}
	}
	TransactionTable.close();
}

bool BitcoinExchange::isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

bool BitcoinExchange::isValidDate(const std::string& date, std::string error_message) {
    std::size_t firstDash = date.find('-');
    if (firstDash == std::string::npos)
		throw std::runtime_error("Error: " + error_message + " input format error 'date -'");

    std::size_t secondDash = date.find('-', firstDash + 1);
    if (secondDash == std::string::npos)
		throw std::runtime_error("Error: " + error_message + " input format error 'date -'");

    std::string yearStr = date.substr(0, firstDash);
    std::string monthStr = date.substr(firstDash + 1, secondDash - firstDash - 1);
    std::string dayStr = date.substr(secondDash + 1);

    if (yearStr.empty() || monthStr.empty() || dayStr.empty())
		throw std::runtime_error("Error: " + error_message + " input format error 'date'");

	char* year_end;
	char* month_end;
	char* day_end;
    long year = std::strtol(yearStr.c_str(), &year_end, 10);
    long month = std::strtol(monthStr.c_str(), &month_end, 10);
    long day = std::strtol(dayStr.c_str(), &day_end, 10);
	if (*year_end != '\0' || *month_end != '\0' || *day_end != '\0')
		throw std::runtime_error("Error: " + error_message + " input format error 'year, month, day'");

    if (month < 1 || month > 12 || year < 1) {
        throw std::runtime_error("Error: " + error_message + " input format error 'year, month'");
    }

    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    if (month == 2 && isLeapYear(year)) {
        daysInMonth[1] = 29;
    }

    if (day < 1 || day > daysInMonth[month - 1]) {
        throw std::runtime_error("Error: " + error_message + " input format error 'day'");
    }

    return true;
}
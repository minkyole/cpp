#include "PhoneBook.hpp"

int main()
{
	PhoneBook	phone_book;
	int			phone_book_flag;
	std::string	command;

	phone_book_flag = 1;
	while(phone_book_flag)
	{
		std::cout << "전화번호부 입니다 명령어를 입력해주세요 ADD, SEARCH, EXIT\n";
		std::getline(std::cin, command);
		if (std::cin.eof() || std::cin.bad())
			return (0);
		else if (!command.compare("ADD"))
			phone_book_flag = phone_book.add();
		else if (!command.compare("SEARCH"))
			phone_book_flag = phone_book.search();
		else if (!command.compare("EXIT"))
			phone_book_flag = phone_book.exit();
	}
}
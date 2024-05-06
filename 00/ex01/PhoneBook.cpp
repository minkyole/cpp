#include "PhoneBook.hpp"
#include <iomanip>

std::string	PhoneBook::search_size_regulate(std::string word)
{
	if (word.length() > 10)
	{
		word.resize(9);
		word.push_back('.');
	}
	return (word);
}

int	PhoneBook::add(void)
{
	int	add_result;

	if (add_index >= 8)
		add_index = 0;
	add_result = contact[add_index].add();
	if (add_result == 0)
	{
		std::cout << "올바르지 않은 정보가 들어왔습니다\n";
		return (1);
	}
	else if (add_result == -1)
		return (0);
	add_index++;
	size++;
	if (size > 8)
		size = 8;
	return (1);
}

int	PhoneBook::search(void)
{
	int			search_index;
	std::string	buffer_check_string;

	if (size == 0)
	{
		std::cout << "등록된 전화번호가 없습니다.\n";
		return (1);
	}
	for (int index = 0; index < size; index++)
	{
		std::cout << std::setw(10) << std::right << index + 1;
		std::cout << '|' << std::setw(10) << std::right << search_size_regulate(contact[index].get_first_name());
		std::cout << '|' << std::setw(10) << std::right << search_size_regulate(contact[index].get_last_name());
		std::cout << '|' << std::setw(10) << std::right << search_size_regulate(contact[index].get_nick_name());
		std::cout << '\n';
	}
	std::cout << "상세정보 확인을 원하는 번호를 입력해주세요 1 ~ " << size << '\n';
	while (1)
	{
		if (!(std::cin >> search_index))
		{
			if (std::cin.eof() || std::cin.bad())
				return (0);
			std::cin.clear();
			std::cin.ignore();
		}
		if (search_index >= 1 && search_index <= size)
			break;
	}
	contact[search_index - 1].display();
	std::cin.ignore();
	return (1);
}

int	PhoneBook::exit(void)
{
	return (0);
}
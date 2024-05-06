#include "Contact.hpp"

int	Contact::add(void)
{
	std::cout << "이름을 입력해주세요\n";
	std::getline(std::cin, first_name);
	if (check_cin_bit())
		return (-1);
	std::cout << "성을 입력해주세요\n";
	std::getline(std::cin, last_name);
	if (check_cin_bit())
		return (-1);
	std::cout << "별명을 입력해주세요\n";
	std::getline(std::cin, nick_name);
	if (check_cin_bit())
		return (-1);
	std::cout << "전화번호를 입력해주세요\n";
	std::getline(std::cin, phone_number);
	if (check_cin_bit())
		return (-1);
	std::cout << "가장어두운비밀을 입력해주세요\n";
	std::getline(std::cin, darkest_secret);
	if (check_cin_bit())
		return (-1);
	return (check_contect());
}

void	Contact::display(void)
{
	std::cout << "이름 : " << first_name << '\n';
	std::cout << "성 : " << last_name << '\n';
	std::cout << "별명 : " << nick_name << '\n';
	std::cout << "전화번호 : " << phone_number << '\n';
	std::cout << "가장어두운비밀 : " << darkest_secret << '\n';
}

int	Contact::check_cin_bit(void)
{
	if (std::cin.eof() || std::cin.bad())
		return (1);
	if (std::cin.fail())
		std::cin.clear();
	return (0);
}

int	Contact::check_contect(void)
{
	if (first_name.empty() || last_name.empty() || nick_name.empty() || phone_number.empty() || darkest_secret.empty())
		return (0);
	if (check_white_space(first_name) || check_white_space(last_name) || check_white_space(nick_name) || \
	check_white_space(phone_number) || check_white_space(darkest_secret))
		return (0);
	return (1);
}

int	Contact::check_white_space(std::string check_string)
{
	for (size_t i = 0; i < check_string.length(); ++i) {
        if (std::isspace(check_string[i])) {
			return (1);
        }
    }
	return (0);
}

std::string	Contact::get_first_name(void)
{
	return (first_name);
}

std::string	Contact::get_last_name(void)
{
	return (last_name);
}

std::string Contact::get_nick_name(void)
{
	return (nick_name);
}
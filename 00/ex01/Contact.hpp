#pragma once
#include <iostream>

class Contact
{
	std::string first_name;
	std::string last_name;
	std::string nick_name;
	std::string phone_number;
	std::string darkest_secret;

	int	check_contect(void);
	int	check_cin_bit(void);
	int	check_white_space(std::string check_string);

	public:
	int			add(void);
	void		display(void);
	std::string get_first_name(void);
	std::string get_last_name(void);
	std::string get_nick_name(void);
};
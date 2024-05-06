#pragma once
#include <iostream>
#include "Contact.hpp"

class PhoneBook {
	Contact		contact[8];
	int			add_index;
	int			size;
	std::string	search_size_regulate(std::string word);

	public:
		PhoneBook(void)
		{
			add_index = 0;
			size = 0;
		}
		int add(void);
		int search(void);
		int exit(void);
};

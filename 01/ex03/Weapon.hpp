#pragma once

#include <iostream>

class Weapon
{
public:
	Weapon(std::string type);
	const std::string	getType();
	void				setType(std::string new_type);

private:
	std::string	type;
};

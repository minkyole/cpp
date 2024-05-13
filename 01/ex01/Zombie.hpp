#pragma once

#include <iostream>

class Zombie
{
public:	
	Zombie();
	Zombie(std::string name);
	~Zombie(void);
	void	announce(void);
	void	setName(std::string name);
private:
	std::string	name;
};

Zombie*	zombieHorde(int N, std::string name);
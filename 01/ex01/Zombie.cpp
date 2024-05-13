#include "Zombie.hpp"

Zombie::Zombie()
{
	this->name = "noname";
}

Zombie::Zombie(std::string name)
{
	this->name = name;
	std::cout << this->name << ": Zombie is create\n";
}

Zombie::~Zombie(void)
{
	std::cout << this->name << ": Zombie is destroy\n";
}

void	Zombie::announce(void)
{
	std::cout << this->name << ": BraiiiiiiinnnzzzZ...\n";
}

void	Zombie::setName(std::string name)
{
	this->name = name;
}
#include "Zombie.hpp"

void	randomChump(std::string name)
{
	Zombie temp_zombie(name);
	temp_zombie.announce();
}
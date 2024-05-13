#include "Zombie.hpp"
#include <sstream>

Zombie*	zombieHorde(int N, std::string name)
{
	if (N <= 0)
		return (NULL);
	Zombie *zombie_horde = new Zombie[N];

	for (int i = 0; i < N; i++)
	{
		std::stringstream string_stream;
		string_stream << i;
		zombie_horde[i].setName(name + string_stream.str());
	}
	return (zombie_horde);
}
#include "Zombie.hpp"

int main()
{
	Zombie *zombie_horde = zombieHorde(10, "zombie_horde");
	for (int i = 0; i < 10; i++)
		zombie_horde[i].announce();
	delete[] zombie_horde;
}
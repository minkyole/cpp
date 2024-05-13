#include "Zombie.hpp"

int main()
{
	Zombie stack_zombie("stack1");
	stack_zombie.announce();
	Zombie *heap_zombie = newZombie("heap");
	heap_zombie->announce();
	randomChump("stack2");
	delete heap_zombie;
}
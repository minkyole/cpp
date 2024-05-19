#include "ClapTrap.hpp"
#include "FragTrap.hpp"

int main( void )
{
	ClapTrap a("A");
	FragTrap b("B");

	a.attack("b");
	b.attack("a");

	b.takeDamage(30);
	b.beRepaired(50);
	
	b.highFivesGuys();
	// a.highGivesGuys();

	return (0);
}
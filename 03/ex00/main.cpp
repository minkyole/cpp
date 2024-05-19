#include "ClapTrap.hpp"

int main( void )
{
	ClapTrap a("A");
	ClapTrap b("B");

	a.attack("b");
	b.attack("a");
	a.takeDamage(5);
	a.beRepaired(3);
	a.takeDamage(8);
	a.beRepaired(5);
	a.attack("b");

	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.attack("a");
	b.beRepaired(1);
	
	return (0);
}
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main( void )
{
	ClapTrap a("A");
	ScavTrap b("B");

	a.attack("b");
	b.attack("a");

	b.takeDamage(30);
	b.beRepaired(50);
	
	b.guardGate();
	// a.guardGate();

	return (0);
}
#include "DiamondTrap.hpp"

int main( void )
{
	DiamondTrap a("Lee");

	a.debug();
	a.whoAmI();
	a.attack("b");
	a.highFivesGuys();
	a.guardGate();
	a.takeDamage(10);
	a.beRepaired(20);
	return (0);
}
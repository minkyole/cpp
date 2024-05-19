#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(void): ClapTrap(), FragTrap(), ScavTrap(), name(ClapTrap::name)
{
	std::cout << "DiamondTrap Default constructor called\n";
	ClapTrap::name = ClapTrap::name + "_clap_name";
	this->attack_damage = 30;
}

DiamondTrap::DiamondTrap(std::string name): ClapTrap(name), FragTrap(name), ScavTrap(name), name(ClapTrap::name)
{
	std::cout << "DiamondTrap string constructor called\n";
	ClapTrap::name = name + "_clap_name";
	this->attack_damage = 30;
}

DiamondTrap::DiamondTrap(const DiamondTrap& diamondTrap): ClapTrap(diamondTrap), FragTrap(diamondTrap), ScavTrap(diamondTrap)
{
	std::cout << "DiamondTrap Copy constructor called\n";
	*this = diamondTrap;
}

DiamondTrap&	DiamondTrap::operator=(const DiamondTrap& diamondTrap)
{
	std::cout << "DiamondTrap Copy assignment operator called\n";
	if (this == &diamondTrap) 
	{
        return *this;
    }
	this->name = diamondTrap.name;
	this->attack_damage = diamondTrap.attack_damage;
	this->energy_points = diamondTrap.energy_points;
	this->hit_points = diamondTrap.hit_points;
	return (*this);
}

DiamondTrap::~DiamondTrap(void)
{
	std::cout << "DiamondTrap Destructor called\n";
}

void	DiamondTrap::whoAmI(void)
{
	std::cout << "diamondTrap name is " << name << " clapTrapName is " << ClapTrap::name << "\n";
}

void	DiamondTrap::debug(void)
{
	std::cout << "attack damage  " << this->attack_damage << "  hp  " << this->hit_points << "  energy  " << this->energy_points << "  name  "  << this->name << " clapTrapName  " << ClapTrap::name << '\n';
}
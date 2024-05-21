#include "ScavTrap.hpp"

ScavTrap::ScavTrap(void): ClapTrap()
{
	std::cout << "ScavTrap Default constructor called\n";
	this->name = "noName";
	this->attack_damage = 20;
	this->energy_points = 50;
	this->hit_points = 100;
}

ScavTrap::ScavTrap(std::string name): ClapTrap(name)
{
	std::cout << "ScavTrap string constructor called\n";
	this->name = name;
	this->attack_damage = 20;
	this->energy_points = 50;
	this->hit_points = 100;
}

ScavTrap::~ScavTrap(void)
{
	std::cout << "ScavTrap Destructor called\n";
}

ScavTrap::ScavTrap(const ScavTrap& scavTrap): ClapTrap(scavTrap)
{
	std::cout << "ScavTrap Copy constructor called\n";
	*this = scavTrap;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& scavTrap)
{
	std::cout << "ScavTrap Copy assignment operator called\n";
	if (this == &scavTrap) 
	{
        return *this;
    }
	this->name = scavTrap.name;
	this->attack_damage = scavTrap.attack_damage;
	this->energy_points = scavTrap.energy_points;
	this->hit_points = scavTrap.hit_points;
	return (*this);
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->hit_points <= 0 || this->energy_points <= 0)
	{
		std::cout << "ScavTrap " << this->name << " can't attack\n";
		return ;
	}
	this->energy_points--;
	std::cout << "ScavTrap " << this->name << " attacks " << target << ", causing " << this->attack_damage << " points of damage!\n";
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->name << " GuardGate Mode on\n";
}
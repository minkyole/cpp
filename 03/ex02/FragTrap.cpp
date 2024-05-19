#include "FragTrap.hpp"

FragTrap::FragTrap(void): ClapTrap()
{
	std::cout << "FragTrap Default constructor called\n";
	this->name = "noName";
	this->attack_damage = 30;
	this->energy_points = 100;
	this->hit_points = 100;
}

FragTrap::FragTrap(std::string name): ClapTrap(name)
{
	std::cout << "FragTrap string constructor called\n";
	this->name = name;
	this->attack_damage = 30;
	this->energy_points = 100;
	this->hit_points = 100;
}

FragTrap::~FragTrap(void)
{
	std::cout << "FragTrap Destructor called\n";
}

FragTrap::FragTrap(const FragTrap& fragTrap): ClapTrap(fragTrap)
{
	std::cout << "FragTrap Copy constructor called\n";
	*this = fragTrap;
}

FragTrap&	FragTrap::operator=(const FragTrap& fragTrap)
{
	std::cout << "FragTrap Copy assignment operator called\n";
	if (this == &fragTrap) 
	{
        return *this;
    }
	this->name = fragTrap.name;
	this->attack_damage = fragTrap.attack_damage;
	this->energy_points = fragTrap.energy_points;
	this->hit_points = fragTrap.hit_points;
	return (*this);
}

void	FragTrap::highFivesGuys()
{
	std::cout << "FragTrap " << this->name << " highFivesGuys Mode on\n";
}
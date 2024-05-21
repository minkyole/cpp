#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void)
{
	std::cout << "ClapTrap Default constructor called\n";
	this->name = "noName";
	this->attack_damage = 0;
	this->energy_points = 10;
	this->hit_points = 10;
}

ClapTrap::ClapTrap(std::string name)
{
	std::cout << "ClapTrap string constructor called\n";
	this->name = name;
	this->attack_damage = 0;
	this->energy_points = 10;
	this->hit_points = 10;
}

ClapTrap::~ClapTrap(void)
{
	std::cout << "ClapTrap Destructor called\n";
}

ClapTrap::ClapTrap(const ClapTrap& clapTrap)
{
	std::cout << "ClapTrap Copy constructor called\n";
	*this = clapTrap;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap& clapTrap)
{
	std::cout << "ClapTrap Copy assignment operator called\n";
	if (this == &clapTrap) 
	{
        return *this;
    }
	this->name = clapTrap.name;
	this->attack_damage = clapTrap.attack_damage;
	this->energy_points = clapTrap.energy_points;
	this->hit_points = clapTrap.hit_points;
	return (*this);
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->hit_points <= 0 || this->energy_points <= 0)
	{
		std::cout << "ClapTrap " << this->name << " can't attack\n";
		return ;
	}
	this->energy_points--;
	std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " << this->attack_damage << " points of damage!\n";
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hit_points - amount <= 0)
	{
		this->hit_points = 0;
		std::cout << "ClapTrap " << this->name << " is destroy\n";
		return ;
	}
	this->hit_points -= amount;
	std::cout << "ClapTrap " << this->name << " " << amount << " points take damaged current hit_points " << this->hit_points << '\n';
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->hit_points <= 0 || this->energy_points <= 0)
	{
		std::cout << "ClapTrap " << this->name << " can't be repaired\n";
		return ;
	}
	this->energy_points--;
	this->hit_points += amount;
	std::cout << "ClapTrap " << this->name << " " <<  amount << " points are repaired current hit_points " << this->hit_points << '\n';
}
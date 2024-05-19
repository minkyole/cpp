#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP
# include <iostream>

class ClapTrap
{
public:
	ClapTrap(void);
	ClapTrap(std::string name);
	virtual ~ClapTrap(void);
	ClapTrap(const ClapTrap& clapTrap);
	ClapTrap&		operator=(const ClapTrap& clapTrap);
	virtual void	attack(const std::string& target);
	void			takeDamage(unsigned int amount);
	void			beRepaired(unsigned int amount);

protected:
	std::string		name;
	int				hit_points;
	int				energy_points;
	unsigned int	attack_damage;
};
#endif
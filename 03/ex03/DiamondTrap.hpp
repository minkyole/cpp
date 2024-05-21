#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP
# include "FragTrap.hpp"
# include "ScavTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap
{
public:
	DiamondTrap(void);
	DiamondTrap(std::string name);
	DiamondTrap(const DiamondTrap& diamondTrap);
	DiamondTrap&	operator=(const DiamondTrap& diamondTrap);
	~DiamondTrap(void);
	void	whoAmI(void);
	void	debug(void);

private:
	std::string	name;
};

#endif
#pragma once

#include <iostream>

class Harl{
public:
	Harl();
	void	debug(void);
	void	info(void);
	void	warning(void);
	void	error(void);
	void	complain(std::string level);

private:
	void		(Harl::*actions[4])(void);
	std::string level[4];
};
#include "Harl.hpp"

Harl::Harl()
{
	level[0] = "DEBUG";
	level[1] = "INFO";
	level[2] = "WARNING";
	level[3] = "ERROR";
	actions[0] = &Harl::debug;
	actions[1] = &Harl::info;
	actions[2] = &Harl::warning;
	actions[3] = &Harl::error;
}

void	Harl::debug(void)
{
	std::cout << "[ DEBUG ]\n" << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger.\nI really do!\n\n";
}

void	Harl::info(void)
{
	std::cout << "[ INFO ]\n" << "I cannot believe adding extra bacon costs more money.\nYou didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!\n\n";
}

void	Harl::warning(void)
{
	std::cout <<  "[ WARNING ]\n" <<"I think I deserve to have some extra bacon for free.\nI’ve been coming for years whereas you started working here since last month.\n\n";
}

void	Harl::error(void)
{
	std::cout <<  "[ ERROR ]\n" <<"This is unacceptable, I want to speak to the manager now.\n\n";
}


void	Harl::complain(std::string level)
{
	int i;

	for (i = 0; i < 4; i++)
	{
		if (this->level[i] == level)
		{
			break ;
		}
	}

	switch(i)
	{
		case 0:
			(this->*actions[0])();
		case 1:
			(this->*actions[1])();
		case 2:
			(this->*actions[2])();
		case 3:
			(this->*actions[3])();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]\n";
	}
}
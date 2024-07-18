#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP
# include <iostream>

class WrongAnimal
{
public:
	WrongAnimal(void);
	~WrongAnimal(void);
	WrongAnimal(const WrongAnimal& wrongAnimal);
	WrongAnimal&	operator=(const WrongAnimal& wrongAnimal);
	void	makeSound(void) const;
	const std::string	getType() const;

protected:
	std::string	type;
};

#endif
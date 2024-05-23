#ifndef ANIMAL_HPP
# define ANIMAL_HPP
# include <iostream>

class Animal
{
public:
	Animal(void);
	virtual ~Animal(void);
	Animal(const Animal& animal);
	virtual Animal& operator=(const Animal& animal);
	virtual void	makeSound(void) const;
	const std::string	getType() const;

protected:
	std::string	type;
};

#endif
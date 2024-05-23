#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void)
{
	std::cout << "WrongAnimal class call default constructor\n";
	this->type = "WrongNoType";
}

WrongAnimal::~WrongAnimal(void)
{
	std::cout << "WrongAnimal class call default destructor\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal& wrongAnimal)
{
	std::cout << "WrongAnimal class call copy constructor\n";
	*this = wrongAnimal;
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& wrongAnimal)
{
	std::cout << "WrongAnimal class call copy operator\n";
	if (this == &wrongAnimal)
		return (*this);
	this->type = wrongAnimal.getType();
	return (*this);
}

void	WrongAnimal::makeSound(void) const
{
	std::cout << this->type << ": is not sound\n";
}

const std::string	WrongAnimal::getType() const
{
	return (this->type);
}
#include "WrongCat.hpp"

WrongCat::WrongCat(void): WrongAnimal()
{
	std::cout << "WrongCat class call default constructor\n";
	this->type = "WrongCat";
}

WrongCat::~WrongCat(void)
{
	std::cout << "WrongCat class call default destructor\n";
}

WrongCat::WrongCat(const WrongCat& wrongCat): WrongAnimal(wrongCat)
{
	std::cout << "WrongCat class call copy constructor\n";
	*this = wrongCat;
}

WrongCat&	WrongCat::operator=(const WrongCat& wrongCat)
{
	std::cout << "WrongCat class call copy operator\n";
	if (this == &wrongCat)
		return (*this);
	this->type = wrongCat.getType();
	return (*this);
}

void	WrongCat::makeSound(void) const
{
	std::cout << this->type << ": meow\n";
}
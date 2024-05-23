#include "Animal.hpp"

Animal::Animal(void)
{
	std::cout << "Animal class call default constructor\n";
	this->type = "noType";
}

Animal::~Animal(void)
{
	std::cout << "Animal class call default destructor\n";
}

Animal::Animal(const Animal& animal)
{
	std::cout << "Animal class call copy constructor\n";
	*this = animal;
}

Animal&	Animal::operator=(const Animal& animal)
{
	std::cout << "Animal class call copy operator\n";
	if (this == &animal)
		return (*this);
	this->type = animal.getType();
	return (*this);
}

const std::string	Animal::getType() const
{
	return (this->type);
}
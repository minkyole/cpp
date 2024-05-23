#include "Dog.hpp"

Dog::Dog(void): Animal()
{
	std::cout << "Dog class call default constructor\n";
	this->type = "Dog";
}

Dog::~Dog(void)
{
	std::cout << "Dog class call default destructor\n";
}

Dog::Dog(const Dog& dog): Animal(dog)
{
	std::cout << "Dog class call copy constructor\n";
	*this = dog;
}

Dog&	Dog::operator=(const Dog& dog)
{
	std::cout << "Dog class call copy operator\n";
	if (this == &dog)
		return (*this);
	this->type = dog.getType();
	return (*this);
}

void	Dog::makeSound(void) const
{
	std::cout << this->type << ": woof\n";
}
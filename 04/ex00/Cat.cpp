#include "Cat.hpp"

Cat::Cat(void): Animal()
{
	std::cout << "Cat class call default constructor\n";
	this->type = "Cat";
}

Cat::~Cat(void)
{
	std::cout << "Cat class call default destructor\n";
}

Cat::Cat(const Cat& cat): Animal(cat)
{
	std::cout << "Cat class call copy constructor\n";
	*this = cat;
}

Cat&	Cat::operator=(const Cat& cat)
{
	std::cout << "Cat class call copy operator\n";
	if (this == &cat)
		return (*this);
	this->type = cat.getType();
	return (*this);
}

void	Cat::makeSound(void) const
{
	std::cout << this->type << ": meow\n";
}
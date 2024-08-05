#include "Dog.hpp"

Dog::Dog(void): Animal()
{
	std::cout << "Dog class call default constructor\n";
	this->type = "Dog";
	this->think_idx = 0;
	brain = new Brain();
}

Dog::~Dog(void)
{
	std::cout << "Dog class call default destructor\n";
	delete brain;
}

Dog::Dog(const Dog& dog): Animal(dog)
{
	this->brain = new Brain();
	std::cout << "Dog class call copy constructor\n";
	*this = dog;
}

Dog&	Dog::operator=(const Dog& dog)
{
	std::cout << "Dog class call copy operator\n";
	if (this == &dog)
		return (*this);
	delete this->brain;
	this->brain = new Brain(*dog.brain);
	this->think_idx = dog.think_idx;
	this->type = dog.getType();
	return (*this);
}

void	Dog::makeSound(void) const
{
	std::cout << this->type << ": woof\n";
}

void	Dog::think(std::string idea)
{
	if (think_idx >= 100)
		think_idx = 0;
	this->brain->setIdeas(idea, this->think_idx);
	this->think_idx++;
}

void	Dog::showThink(void)
{
	for (int i = 0; i < 100; i++)
	{
		if (this->brain->getIdeas(i).empty())
			break;
		std::cout << this->brain->getIdeas(i) << "\n";
	}
}

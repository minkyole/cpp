#include "Cat.hpp"

Cat::Cat(void): Animal()
{
	std::cout << "Cat class call default constructor\n";
	this->type = "Cat";
	this->think_idx = 0;
	brain = new Brain();
}

Cat::~Cat(void)
{
	std::cout << "Cat class call default destructor\n";
	delete brain;
}

Cat::Cat(const Cat& cat): Animal(cat)
{
	std::cout << "Cat class call copy constructor\n";
	this->brain = new Brain();
	*this = cat;
}

Cat&	Cat::operator=(const Cat& cat)
{
	std::cout << "Cat class call copy operator\n";
	if (this == &cat)
		return (*this);
	delete this->brain;
	brain = new Brain(*cat.brain);
	this->type = cat.getType();
	this->think_idx = cat.think_idx;
	return (*this);
}

void	Cat::think(std::string idea)
{
	if (think_idx >= 100)
		think_idx = 0;
	this->brain->setIdeas(idea, this->think_idx);
	this->think_idx++;
}

void	Cat::showThink(void)
{
	for (int i = 0; i < 100; i++)
	{
		if (this->brain->getIdeas(i).empty())
			break;
		std::cout << this->brain->getIdeas(i) << "\n";
	}
}

void	Cat::makeSound(void) const
{
	std::cout << this->type << ": meow\n";
}

Brain	*Cat::getBrain(void)
{
	return (brain);
}
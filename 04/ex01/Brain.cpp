#include "Brain.hpp"

Brain::Brain(void)
{
	std::cout << "Brain class call default constructor\n";
}

Brain::~Brain(void)
{
	std::cout << "Brain class call default destructor\n";
}

Brain::Brain(const Brain& brain)
{
	std::cout << "Brain class call copy constructor\n";
	*this = brain;
}

std::string	Brain::getIdeas(const int index) const
{
	return (this->ideas[index]);
}

void	Brain::setIdeas(const std::string ideas, const int index)
{
	this->ideas[index] = ideas;
}

Brain&	Brain::operator=(const Brain& brain)
{
	std::cout << "Brain class call copy operator\n";
	if (this == &brain)
		return (*this);
	for (int i = 0; i < 100; i++)
		this->setIdeas(brain.getIdeas(i), i);
	return (*this);
}

void	Brain::getAddress()
{
	std::cout << &ideas[0] << std::endl;
}
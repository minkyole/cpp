#include "Ice.hpp"

Ice::Ice(void) : AMateria("ice")
{
	// std::cout << "Ice class call default constructor\n";
}

Ice::~Ice(void)
{
	// std::cout << "Ice class call default destructor\n";
}

Ice::Ice(const Ice& ice) : AMateria(ice)
{
	// std::cout << "Ice class call copy constructor\n";
}

Ice&	Ice::operator=(const Ice& ice)
{
	// std::cout << "Ice class call copy operator\n";
	if (this != &ice)
	{
		AMateria::operator=(ice);
	}
	return *this;
}

AMateria* Ice::clone() const
{
	return (new Ice(*this));
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
}
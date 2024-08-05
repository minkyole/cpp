#include "AMateria.hpp"

AMateria::AMateria(void) : type("noType")
{
	// std::cout << "AMateria class call default constructor\n";
}

AMateria::AMateria(std::string const & type) : type(type)
{
	// std::cout << "AMateria class call value constructor\n";
}

AMateria::~AMateria(void)
{
	// std::cout << "AMateria class call default destructor\n";
}

AMateria::AMateria(const AMateria& amateria) : type(amateria.getType())
{
	// std::cout << "AMateria class call copy constructor\n";
}
AMateria&	AMateria::operator=(const AMateria& amateria)
{
	// std::cout << "AMateria class call copy operator\n";
	if (this != &amateria)
	{
		this->type = amateria.getType();
	}
	return *this;
}

std::string const & AMateria::getType() const
{
	return this->type;
}

void AMateria::use(ICharacter& target)
{
	(void)target;
	std::cout << "I can't act because I don't have a type\n";
}
#include "Cure.hpp"

Cure::Cure(void) : AMateria("cure")
{
	// std::cout << "Cure class call default constructor\n";
}

Cure::~Cure(void)
{
	// std::cout << "Cure class call default destructor\n";
}

Cure::Cure(const Cure& cure) : AMateria(cure)
{
	// std::cout << "Cure class call copy constructor\n";
}

Cure&	Cure::operator=(const Cure& cure)
{
	// std::cout << "Cure class call copy operator\n";
	if (this != &cure)
	{
		AMateria::operator=(cure);
	}
	return *this;
}

AMateria* Cure::clone() const
{
	return (new Cure(*this));
}

void Cure::use(ICharacter& target)
{
	std::cout << "* heals " << target.getName() << "'s wounds *\n";
}
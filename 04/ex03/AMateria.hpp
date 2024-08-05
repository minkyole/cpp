#ifndef AMETERIA_HPP
# define AMETERIA_HPP
# include <iostream>
# include "ICharacter.hpp"

class AMateria
{
	protected:
		std::string type;
	public:
		AMateria(void);
		AMateria(std::string const & type);
		virtual ~AMateria(void);
		AMateria(const AMateria& amateria);
		AMateria&	operator=(const AMateria& amateria);

		std::string const & getType() const;
		virtual AMateria* clone() const = 0;
		virtual void use(ICharacter& target);
};

#endif
#ifndef DOG_HPP
# define DOG_HPP
# include "Animal.hpp"
# include "Brain.hpp"

class Dog: public Animal
{
public:
	Dog(void);
	~Dog(void);
	Dog(const Dog& dog);
	Dog&	operator=(const Dog& dog);
	void	makeSound(void) const;
	void	think(std::string idea);
	void	showThink();

private:
	int		think_idx;
	Brain	*brain;
};
#endif
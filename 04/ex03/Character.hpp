#ifndef CHARACTER_HPP
# define CHARACTER_HPP
#include "Ice.hpp"
#include "Cure.hpp"
#include "MateriaSource.hpp"

class Character : public ICharacter
{
	private:
		const static int inventory_slot_max_index = 4;
		AMateria* inventory[4];
		std::string name;
		AMateria* last_unequip_materia;
	public:
		Character(void);
		Character(std::string name);
		virtual ~Character();
		Character(const Character& character);
		Character&	operator=(const Character& character);

		virtual std::string const & getName() const;
		virtual void equip(AMateria* m);
		virtual void unequip(int idx);
		virtual void use(int idx, ICharacter& target);
		AMateria*	getLastUnequipMateria();
};

#endif
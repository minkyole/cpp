#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP
#include "Ice.hpp"
#include "Cure.hpp"
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
	private:
		const static int memory_slot_max_index = 4;
		int	memory_slot_index;
		AMateria* memory_slot[4];
	public:
		MateriaSource();
		virtual ~MateriaSource();
		MateriaSource(const MateriaSource& materia_source);
		MateriaSource&	operator=(const MateriaSource& materia_source);
		virtual void learnMateria(AMateria* material_to_study);
		virtual AMateria* createMateria(std::string const & type);
		AMateria*	getMemorySlot(int index) const;
};

#endif
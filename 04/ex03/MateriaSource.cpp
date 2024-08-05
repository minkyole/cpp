#include "MateriaSource.hpp"

MateriaSource::MateriaSource(void)
{
	// std::cout << "MateriaSource class call default constructor\n";
	for (int index = 0; index < memory_slot_max_index; index++)
	{
		this->memory_slot[index] = NULL;
	}
	this->memory_slot_index = 0;
}

MateriaSource::~MateriaSource(void)
{
	// std::cout << "MateriaSource class call default destructor\n";
	for (int index = 0; index < this->memory_slot_max_index; index++)
	{
		if (this->memory_slot[index] == NULL)
		{
			continue ;
		}
		delete this->memory_slot[index];
	}
}

MateriaSource::MateriaSource(const MateriaSource& materia_source)
{
	// std::cout << "MateriaSource class call copy constructor\n";
	for (int index = 0; index < this->memory_slot_max_index; index++)
	{
		if (materia_source.memory_slot[index] == NULL)
			this->memory_slot[index] = NULL;
		else
			this->memory_slot[index] = materia_source.getMemorySlot(index)->clone();
	}
	this->memory_slot_index = materia_source.memory_slot_index;
}

MateriaSource&	MateriaSource::operator=(const MateriaSource& materia_source)
{
	// std::cout << "MateriaSource class call copy operator\n";
	if (this != &materia_source)
	{
		for (int index = 0; index < this->memory_slot_max_index; index++)
		{
			if (this->memory_slot[index] != NULL)
			{
				delete this->memory_slot[index];
			}
			if (materia_source.getMemorySlot(index) == NULL)
				this->memory_slot[index] = NULL;
			else
				this->memory_slot[index] = materia_source.getMemorySlot(index)->clone();
		}
		this->memory_slot_index = materia_source.memory_slot_index;
	}
	return *this;
}

void MateriaSource::learnMateria(AMateria* material_to_study)
{
	if (this->memory_slot_index >= this->memory_slot_max_index)
	{
		this->memory_slot_index = 0;
	}
	this->memory_slot[this->memory_slot_index] = material_to_study;
	this->memory_slot_index++;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
	for (int index = 0; index < memory_slot_max_index; index++)
	{
		if (this->memory_slot[index] == NULL)
		{
			continue;
		}
		if (this->memory_slot[index]->getType() == type)
		{
			return this->memory_slot[index]->clone();
		}
	}
	return 0;
}

AMateria*	MateriaSource::getMemorySlot(int index) const
{
	if (this->memory_slot[index] == NULL)
		return NULL;
	return memory_slot[index];
}
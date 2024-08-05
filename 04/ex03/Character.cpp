#include "Character.hpp"

Character::Character(void)
{
	std::cout << "Character class call default constructor\n";
	this->name = "noName";
	this->last_unequip_materia = NULL;
	for (int index = 0; index < 4; index++)
	{
		this->inventory[index] = NULL;
	}
}

Character::Character(std::string name)
{
	// std::cout << "Character class call value constructor\n";
	this->name = name;
	this->last_unequip_materia = NULL;
	for (int index = 0; index < 4; index++)
	{
		this->inventory[index] = NULL;
	}
}

Character::~Character(void)
{	
	// std::cout << "Character class call default destructor\n";
	for (int index = 0; index < this->inventory_slot_max_index; index++)
	{
		if (this->inventory[index] == NULL)
		{
			continue ;
		}
		delete this->inventory[index];
	}
}

Character::Character(const Character& character)
{
	// std::cout << "Character class call copy constructor\n";
	for (int index = 0; index < this->inventory_slot_max_index; index++)
	{
		if (character.inventory[index] == NULL)
			this->inventory[index] = NULL;
		else
			this->inventory[index] = character.inventory[index]->clone();
	}
	this->last_unequip_materia = character.last_unequip_materia;
	this->name = character.name;
}
Character&	Character::operator=(const Character& character)
{
	// std::cout << "Character class call copy operator\n";
	if (this != &character)
	{
		for (int index = 0; index < this->inventory_slot_max_index; index++)
		{
			if (this->inventory[index] != NULL)
			{
				delete this->inventory[index];
			}
			if (character.inventory[index] == NULL)
			{
				this->inventory[index] = NULL;
			}
			else
			{
				this->inventory[index] = character.inventory[index]->clone();
			}
		}
		this->last_unequip_materia = character.last_unequip_materia;
		this->name = character.name;
	}
	return *this;
}

std::string const & Character::getName() const
{
	return this->name;	
}

void Character::equip(AMateria* m)
{
	if (m == NULL || m->getType() == "noType")
	{
		return ;
	}
	for (int index = 0; index < this->inventory_slot_max_index; index++)
	{
		if (this->inventory[index] != NULL)
			continue;
		this->inventory[index] = m;
		return;
	}
}

void Character::unequip(int idx)
{
	if (idx < 0 || idx >= this->inventory_slot_max_index)
		return ;
	if (this->inventory[idx] == NULL)
		return ;
	this->last_unequip_materia = this->inventory[idx];
	this->inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target)
{
	if (this->inventory[idx] == NULL)
		return ;
	this->inventory[idx]->use(target);
}

AMateria*	Character::getLastUnequipMateria()
{
	if (this->last_unequip_materia != NULL)
	{
		AMateria* temp;
		temp = this->last_unequip_materia;
		this->last_unequip_materia = NULL;
		return temp;
	}
	return NULL;
}

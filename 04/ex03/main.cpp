#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"

void leaks ()
{
	system("leaks Ex03");
}


int main()
{
	// atexit(leaks);
	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	ICharacter* me = new Character("me");
	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);
	ICharacter* bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);
	delete bob;
	delete me;
	delete src;

	// std::cout << "----------------------------------\n";
	// AMateria* tmp2;
	// Character A("A");
	// Character B("B");

	// tmp2 = new Cure();
	// B.equip(tmp2);

	// tmp2 = new Cure();
	// B.equip(tmp2);

	// tmp2 = new Cure();
	// B.equip(tmp2);

	// tmp2 = new Cure();
	// B.equip(tmp2);

	// tmp2 = new Cure();
	// B.equip(tmp2);
	// A.equip(tmp2);

	// B = A;
	// Character C("C");
	// B.use(0, A);
	// A.use(0, C);
	// B.unequip(0);
	// B.use(0, A);
	// A.use(0, C);
	// tmp2 = B.getLastUnequipMateria();
	// A.equip(tmp2);
	// A.use(1, C);

	// std::cout << "----------------------------------\n";

	// MateriaSource src1;
	// src1.learnMateria(new Ice());
	// src1.learnMateria(new Ice());
	// MateriaSource src2;
	// src2.learnMateria(new Cure());
	// src2 = src1;
	// ICharacter* mew = new Character("mew");
	// AMateria* temp;
	// temp = src1.createMateria("ice");
	// mew->equip(temp);
	// temp = src1.createMateria("cure");
	// mew->equip(temp);
	// mew->use(0, *mew);
	// mew->use(1, *mew);
	// delete mew;
	return 0;
}
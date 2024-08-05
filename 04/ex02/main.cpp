#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

// void leaks(void)
// {
// 	system("leaks Ex02");
// }

int main()
{
	// atexit(leaks);
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	delete j;//should not create a leak
	delete i;

	std::cout << "---------------------------------------\n\n\n";
	Animal* animals[10];
	for (int i = 0; i < 10; i++)
	{
		if (i % 2 == 0)
			animals[i] = new Cat;
		else
			animals[i] = new Dog;
		animals[i]->makeSound();
	}
	std::cout << "---------------------------------------\n\n\n";
	for (int i = 0; i < 10; i++)
		delete animals[i];
	std::cout << "---------------------------------------\n\n\n";

	Dog dog;
	Dog dog2;
	dog.think("I want to go for a walk");
	dog2 = dog;
	dog2.showThink();
	dog.think("sleep");
	dog2.showThink();
	dog.showThink();
	return 0;
}
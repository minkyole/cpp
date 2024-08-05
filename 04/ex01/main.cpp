#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	Animal* animal[6];

	for (int i = 0; i < 6; i++)
	{
		if (i >= 0 && i <= 2)
			animal[i] = new Dog();
		if (i >= 3 && i <= 5)
			animal[i] = new Cat();
	}
	for (int i = 0; i < 6; i++)
	{
		delete animal[i];
	}
	Cat cat1;
	Cat cat2(cat1);
	cat1.getBrain() -> getAddress();
	cat2.getBrain() -> getAddress();
}
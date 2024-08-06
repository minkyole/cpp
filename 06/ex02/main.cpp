#include "Base.hpp"

int main()
{
	Base *temp[3];
	for (int i = 0; i < 3; i++)
	{
		temp[i] = generate();
		identify(temp[i]);
		identify(*temp[i]);
	}
	std::cout << "\n";
	for (int i = 0; i < 3; i++)
		delete temp[i];
}
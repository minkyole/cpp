#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base()
{
	;
}

Base* generate(void)
{
	std::ifstream file("/dev/urandom");
	if (!file.is_open())
	{
		throw std::runtime_error("file open error");
	}
	char random_number;
	if (!file.get(random_number))
	{
		file.close();
		throw std::runtime_error("file read error");
	}
	if(random_number % 3 == 0)
	{
		file.close();
		return (new A());
	}
	else if (random_number % 3 == 1)
	{
		file.close();
		return (new B());
	}
	else
	{
		file.close();
		return (new C());
	}

}
void identify(Base* p)
{
	if (dynamic_cast<A*>(p))
	{
		std::cout << "pointer A\n";
	}
	else if (dynamic_cast<B*>(p))
	{
		std::cout << "pointer B\n";
	}
	else if (dynamic_cast<C*>(p))
	{
		std::cout << "pointer C\n";
	}
}
void identify(Base& p)
{
	try {
		(void)dynamic_cast<A&>(p);
		std::cout << "reference A\n";
	} catch (std::exception e) {};
	try {
		(void)dynamic_cast<B&>(p);
		std::cout << "reference B\n";
	} catch (std::exception e) {};
	try {
		(void)dynamic_cast<C&>(p);
		std::cout << "reference C\n";
	} catch (std::exception e) {};
}
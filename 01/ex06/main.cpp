#include "Harl.hpp"

int main(int argc, char **argv)
{
	Harl harl;

	if (argc != 2)
	{
		std::cout << "input error\n";
		return (0);
	}
	harl.complain(argv[1]);
}
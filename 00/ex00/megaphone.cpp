#include <iostream>

int main(int argc, char **argv){
	int	i;
	int	j;

	i = 0;
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return (0);
	}
	while (argv[++i])
	{
		j = 0;
		while (argv[i][j])
		{
			std::cout << static_cast<char>(toupper(argv[i][j]));
			j++;
		}
	}
	std::cout << '\n';
}
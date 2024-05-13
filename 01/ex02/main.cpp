#include <iostream>

int main()
{
	std::string	my_string = "HI THIS IS BRAIN";
	std::string	*stringPTR = &my_string;
	std::string	&stringREF = my_string;

	std::cout << "string address : "<< &my_string << "\n";
	std::cout << "stringPTR address : "<< stringPTR << "\n";
	std::cout << "stringREF address : "<< &stringREF << "\n";

	std::cout << "string value : "<< my_string << "\n";
	std::cout << "stringPTR value : "<< *stringPTR << "\n";
	std::cout << "stringREF value : "<< stringREF << "\n";
}
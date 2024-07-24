#include "Bureaucrat.hpp"

int main()
{
	try {
		Bureaucrat lower_bureaucrat("lower", -1);
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}
	std::cout << "\n";
	try {
		Bureaucrat upper_bureaucrat("upper", 151);
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}
	std::cout << "\n";
	try {
		Bureaucrat boss("boss", 2);
		std::cout << boss;
		boss.incrementGrade();
		std::cout << boss;
		boss.incrementGrade();
		std::cout << boss;
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}
	std::cout << "\n";
	try {
		Bureaucrat employee("employee", 149);
		std::cout << employee;
		employee.decrementGrade();
		std::cout << employee;
		employee.decrementGrade();
		std::cout << employee;
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}
	
}
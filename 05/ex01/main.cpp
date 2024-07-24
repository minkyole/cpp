#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try {
		Form lower_form("Lower", 151, 151);
	} catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << "\n";

	try {
		Form upper_form("Upper", 0, 0);
	} catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << "\n";

	try {
		Form nomal_form("nomal_form", 150, 150);
		Bureaucrat employee("employee", 150);
		std::cout << nomal_form;
		employee.signForm(nomal_form);
		std::cout << nomal_form;
	} catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}

	std::cout << "\n";

	try {
		Form boss_form("boss_form", 1, 1);
		Bureaucrat employee("employee", 150);
		std::cout << boss_form;
		employee.signForm(boss_form);
		std::cout << boss_form;
	} catch (const std::exception &e) {
		std::cerr << e.what() << "\n";
	}
}
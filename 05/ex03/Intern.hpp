#ifndef INTERN_HPP
# define INTERN_HPP
# include <iostream>
# include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern {
public:
	class NotMatchFormName : public std::exception {
	public:
		virtual const char* what() const throw();
	};

	Intern(void);
	~Intern(void);
	Intern(const Intern& intern);
	Intern& operator=(const Intern& intern);
	AForm* makeForm(std::string form_name, std::string target);
private:
	std::string form_list[3];
	AForm* (Intern::*form_creators[3])(const std::string);

	AForm* createShrubberyCreationForm(const std::string target);
	AForm* createRobotomyRequestForm(const std::string target);
	AForm* createPresidentialPardonForm(const std::string target);
};

#endif
#include "Intern.hpp"

const char* Intern::NotMatchFormName::what() const throw()
{
	return "not matched form name";
}

Intern::Intern(void)
{
	std::cout << "Intern class call default constructor\n";
	form_list[0] = "robotomy request";
	form_list[1] = "presidential pardon";
	form_list[2] = "shrubbery creation";
	form_creators[0] = &Intern::createRobotomyRequestForm;
	form_creators[1] = &Intern::createPresidentialPardonForm;
	form_creators[2] = &Intern::createShrubberyCreationForm;
}

Intern::~Intern(void)
{
	std::cout << "Intern class call default destructor\n";
}

Intern::Intern(const Intern& intern)
{
	std::cout << "Intern class call copy constructor\n";
	*this = intern;
}

Intern& Intern::operator=(const Intern& intern)
{
	std::cout << "Intern class call copy operator\n";
	if (this == &intern)
		return (*this);
	this->form_list[0] = intern.form_list[0];
	this->form_list[1] = intern.form_list[1];
	this->form_list[2] = intern.form_list[2];
	return (*this);
}

AForm* Intern::createShrubberyCreationForm(const std::string target)
{
    return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomyRequestForm(const std::string target)
{
    return new RobotomyRequestForm(target);
}

AForm* Intern::createPresidentialPardonForm(const std::string target)
{
    return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(std::string form_name, std::string target)
{
	AForm* new_form;

	for (int i = 0; i < 3; i++)
	{
		if (form_name == this->form_list[i])
		{
			new_form = (this->*form_creators[i])(target);
			std::cout << "Intern creates " << form_name << "\n";
			return (new_form);
		}
	}
	throw Intern::NotMatchFormName();
}
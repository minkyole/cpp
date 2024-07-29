#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(void): AForm("PresidentialPardon", 25, 5)
{
	std::cout << "PresidentialPardonForm class call default constructor\n";
	this->target = "imaginary people";
}
 
PresidentialPardonForm::~PresidentialPardonForm(void)
{
	std::cout << "PresidentialPardonForm class call default destructor\n";
}

PresidentialPardonForm::PresidentialPardonForm(std::string target): AForm("PresidentialPardon", 25, 5)
{
	std::cout << "PresidentialPardonForm class call value constructor\n";
	this->target = target;

}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& presidential_pardon_form): AForm("PresidentialPardon", 25, 5)
{
	(void) presidential_pardon_form;
	throw AForm::CopyException();	
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& presidential_pardon_form)
{
	(void) presidential_pardon_form;
	throw AForm::CopyException();
}

void	PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	this->checkExecute(executor);
	std::cout << "---------------------------------------------------\n";
	std::cout << target << " has been pardoned by Zaphod Beeblebrox\n";
	std::cout << target << " has been pardoned by Zaphod Beeblebrox\n";
	std::cout << target << " has been pardoned by Zaphod Beeblebrox\n";
	std::cout << target << " has been pardoned by Zaphod Beeblebrox\n";
	std::cout << "---------------------------------------------------\n";
}

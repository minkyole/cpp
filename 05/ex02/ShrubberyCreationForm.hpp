#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <fstream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm {
public:
	ShrubberyCreationForm(void);
	~ShrubberyCreationForm(void);
	ShrubberyCreationForm(std::string target);
	virtual void	execute(Bureaucrat const & executor) const;

private:
	ShrubberyCreationForm(const ShrubberyCreationForm& shrubbery_creation_form);
	ShrubberyCreationForm& operator=(const ShrubberyCreationForm& shrubbery_creation_form);
	std::string	target;
};

#endif
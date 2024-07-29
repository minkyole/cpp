#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"

class PresidentialPardonForm : public AForm {
public:
	PresidentialPardonForm(void);
	~PresidentialPardonForm(void);
	PresidentialPardonForm(std::string target);
	virtual void	execute(Bureaucrat const & executor) const;

private:
	PresidentialPardonForm(const PresidentialPardonForm& presidential_pardon_form);
	PresidentialPardonForm& operator=(const PresidentialPardonForm& presidential_pardon_form);
	std::string	target;
};

#endif
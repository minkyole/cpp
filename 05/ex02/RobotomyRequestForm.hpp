#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

class RobotomyRequestForm : public AForm {
public:
	RobotomyRequestForm(void);
	~RobotomyRequestForm(void);
	RobotomyRequestForm(std::string target);
	virtual void	execute(Bureaucrat const & executor) const;

private:
	RobotomyRequestForm(const RobotomyRequestForm& robotomy_request_form);
	RobotomyRequestForm& operator=(const RobotomyRequestForm& robotomy_request_form);
	std::string	target;
};

#endif
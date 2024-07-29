#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(void): AForm("RobotomyRequest", 72, 45)
{
	std::cout << "RobotomyRequestForm class call default constructor\n";
	this->target = "imaginary robot";
	std::srand(std::time(NULL));
}
 
RobotomyRequestForm::~RobotomyRequestForm(void)
{
	std::cout << "RobotomyRequestForm class call default destructor\n";
}

RobotomyRequestForm::RobotomyRequestForm(std::string target): AForm("RobotomyRequest", 72, 45)
{
	std::cout << "RobotomyRequestForm class call value constructor\n";
	this->target = target;
	std::srand(std::time(NULL));
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& robotomy_request_form): AForm("RobotomyRequest", 72, 45)
{
	(void) robotomy_request_form;
	throw AForm::CopyException();	
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& robotomy_request_form)
{
	(void) robotomy_request_form;
	throw AForm::CopyException();
}

void	RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	checkExecute(executor);
	std::cout << "drilling noises...\n";
	if (std::rand() % 2 == 0)
	{
		std::cout << target << " has been robotomized successfully.\n";
	}
	else
	{
		std::cout  << target << " The robotomy failed.\n";
	}
}

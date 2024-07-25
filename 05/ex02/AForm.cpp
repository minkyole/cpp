#include "Form.hpp"

AForm::AForm(void) : name("noName"), sign_grade(150), execute_grade(150), sign_status(false)
{
	std::cout << "Form class call default constructor\n";
}

AForm::AForm(std::string name, int sign_grade, int execute_grade) : name(name), sign_grade(sign_grade), execute_grade(execute_grade), sign_status(false)
{
	std::cout << "Form class call value constructor\n";
	if (sign_grade < 1 || execute_grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if (sign_grade > 150 || execute_grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

AForm::~AForm(void)
{
	std::cout << "Form class call default destructor\n";
}

AForm::AForm(const AForm& aform) : sign_grade(0), execute_grade(0)
{
	(void) aform;
	throw AForm::CopyException();
}

AForm& AForm::operator=(const AForm& aform)
{
	(void) aform;
	throw AForm::CopyException();
}

const std::string&	AForm::getName() const
{
	return this->name;
}

const bool&			AForm::getSignStatus() const
{
	return this->sign_status;
}

const int&			AForm::getSignGrade() const
{
	return this->sign_grade;
}

const int&			AForm::getExecuteGrade() const
{
	return this->execute_grade;
}

void				AForm::beSigned(Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->sign_grade)
		throw AForm::GradeTooLowException();
	else
		this->sign_status = true;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too Low";
}

const char* AForm::CopyException::what() const throw()
{
	return "copying Form is unavailable";
}

std::ostream& operator<<(std::ostream& os, const AForm& aform)
{
	os << form.getName() << std::boolalpha << ", form sign status " << form.getSignStatus() << ", form sign grade " << form.getSignGrade() << ", form execute grade " << form.getExecuteGrade() << ".\n";
	return os;
}
#include "Form.hpp"

Form::Form(void) : name("noName"), sign_grade(150), execute_grade(150), sign_status(false)
{
	std::cout << "Form class call default constructor\n";
}

Form::Form(std::string name, int sign_grade, int execute_grade) : name(name), sign_grade(sign_grade), execute_grade(execute_grade), sign_status(false)
{
	std::cout << "Form class call value constructor\n";
	if (sign_grade < 1 || execute_grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if (sign_grade > 150 || execute_grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

Form::~Form(void)
{
	std::cout << "Form class call default destructor\n";
}

Form::Form(const Form& form) : sign_grade(0), execute_grade(0)
{
	(void) form;
	throw Form::CopyException();
}

Form& Form::operator=(const Form& form)
{
	(void) form;
	throw Form::CopyException();
}

const std::string&	Form::getName() const
{
	return this->name;
}

const bool&			Form::getSignStatus() const
{
	return this->sign_status;
}

const int&			Form::getSignGrade() const
{
	return this->sign_grade;
}

const int&			Form::getExecuteGrade() const
{
	return this->execute_grade;
}

void				Form::beSigned(Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->sign_grade)
		throw Form::GradeTooLowException();
	else
		this->sign_status = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade is too Low";
}

const char* Form::CopyException::what() const throw()
{
	return "copying Form is unavailable";
}

std::ostream& operator<<(std::ostream& os, const Form& form)
{
	os << form.getName() << std::boolalpha << ", form sign status " << form.getSignStatus() << ", form sign grade " << form.getSignGrade() << ", form execute grade " << form.getExecuteGrade() << ".\n";
	return os;
}
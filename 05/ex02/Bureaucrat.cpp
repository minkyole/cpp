#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(void) : name("noName")
{
	std::cout << "Bureaucrat class call default constructor\n";
	this->grade = 150;
}

Bureaucrat::Bureaucrat(std::string name, int grade) : name(name), grade(grade)
{
	std::cout << "Bureaucrat class call value constructor\n";
	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

Bureaucrat::~Bureaucrat(void)
{
	std::cout << "Bureaucrat class call default destructor\n";
}

Bureaucrat::Bureaucrat(const Bureaucrat& bureaucrat)
{
	(void) bureaucrat;
	throw Bureaucrat::CopyException();
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& bureaucrat)
{
	(void) bureaucrat;
	throw Bureaucrat::CopyException();
}

const std::string&	Bureaucrat::getName() const
{
	return this->name;
}
const int&			Bureaucrat::getGrade() const
{
	return this->grade;
}

void	Bureaucrat::incrementGrade()
{
	this->grade--;
	if (this->grade < 1)
		throw Bureaucrat::GradeTooHighException(); 
}

void	Bureaucrat::decrementGrade()
{
	this->grade++;
	if (this->grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

void	Bureaucrat::signForm(AForm& aform)
{
	try {
		aform.beSigned(*this);
		std::cout << this->getName() << " signed " << aform.getName() << "\n";
	}
	catch(const std::exception& e) {
		std::cerr << this->getName() << " couldn't sign " << aform.getName() << " because " << e.what() << "\n";
	}
}

void	Bureaucrat::executeForm(AForm& aform)
{
	try {
		aform.execute(*this);
		std::cout << this->getName() << " executed " << aform.getName() << "\n";
	}
	catch(const std::exception& e) {
		std::cerr << this->getName() << " couldn't execute " << aform.getName() << " because " << e.what() << "\n";
	}
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too Low";
}

const char* Bureaucrat::CopyException::what() const throw()
{
	return "copying Bureaucrat is unavailable";
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat)
{
	os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".\n";
	return os;
}
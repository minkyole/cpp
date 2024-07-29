#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include <iostream>
# include "AForm.hpp"

class AForm;

class Bureaucrat {
public:
	class GradeTooHighException : public std::exception {
	public:
		virtual const char* what() const throw();
	};

	class GradeTooLowException : public std::exception{
	public:
		virtual const char* what() const throw();
	};

	class CopyException : public std::exception{
	public:
		virtual const char* what() const throw();
	};

	Bureaucrat(void);
	~Bureaucrat(void);
	Bureaucrat(std::string name, int grade);
	const std::string&	getName() const;
	const int&			getGrade() const;
	void				incrementGrade();
	void				decrementGrade();
	void				signForm(AForm& aform);
	void				executeForm(AForm& aform);

private:
	const std::string name;
	int	grade;
	Bureaucrat(const Bureaucrat& bureaucrat);
	Bureaucrat& operator=(const Bureaucrat& bureaucrat);
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);

#endif
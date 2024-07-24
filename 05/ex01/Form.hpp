#ifndef FORM_HPP
# define FORM_HPP
# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form {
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

	Form(void);
	~Form(void);
	Form(std::string name, int sign_grade, int execute_grade);
	const std::string&	getName() const;
	const bool&			getSignStatus() const;
	const int&			getSignGrade() const;
	const int&			getExecuteGrade() const;
	void				beSigned(Bureaucrat& bureaucrat);

private:
	const std::string name;
	const int	sign_grade;
	const int	execute_grade;
	bool sign_status;
	Form(const Form& form);
	Form& operator=(const Form& form);
};

std::ostream& operator<<(std::ostream& os, const Form& form);

#endif
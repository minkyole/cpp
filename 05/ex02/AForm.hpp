#ifndef FORM_HPP
# define FORM_HPP
# include <iostream>
# include "Bureaucrat.hpp"

class Bureaucrat;

class AForm {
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

	class NotSignException : public std::exception{
	public:
		virtual const char* what() const throw();
	};

	AForm(void);
	virtual ~AForm(void);
	AForm(std::string name, int sign_grade, int execute_grade);
	const std::string&	getName() const;
	const bool&			getSignStatus() const;
	const int&			getSignGrade() const;
	const int&			getExecuteGrade() const;
	void				beSigned(Bureaucrat const & bureaucrat);
	void				checkExecute(Bureaucrat const & bureaucrat) const;
	virtual void		execute(Bureaucrat const & executor) const = 0;

private:
	const std::string name;
	const int	sign_grade;
	const int	execute_grade;
	bool sign_status;
	AForm(const AForm& aform);
	AForm& operator=(const AForm& aform);
};

std::ostream& operator<<(std::ostream& os, const AForm& aform);

#endif
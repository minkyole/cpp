#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include <iostream>

class Bureaucrat
{
	public:
		Bureaucrat(void);
		~Bureaucrat(void);
		Bureaucrat(const Bureaucrat& animal);
		Bureaucrat& operator=(const Bureaucrat& animal);

	private:
		int	grade;
		const std::string name;
};
#endif
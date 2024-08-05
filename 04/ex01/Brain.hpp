#ifndef BRAIN_HPP
# define BRAIN_HPP
# include <iostream>

class Brain
{
public:
	Brain(void);
	~Brain(void);
	Brain(const Brain& brain);
	Brain&	operator=(const Brain& brain);
	std::string	getIdeas(const int index) const;
	void		setIdeas(const std::string ideas, const int index);
	void 		getAddress();

private:
	std::string	ideas[100];
};
#endif
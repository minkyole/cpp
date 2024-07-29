#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void): AForm("ShrubberyCreation", 145, 137)
{
	std::cout << "ShrubberyCreationForm class call default constructor\n";
	this->target = "imaginary place";
}
 
ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
	std::cout << "ShrubberyCreationForm class call default destructor\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target): AForm("ShrubberyCreation", 145, 137)
{
	std::cout << "ShrubberyCreationForm class call value constructor\n";
	this->target = target;

}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& shrubbery_creation_form): AForm("ShrubberyCreation", 145, 137)
{
	(void) shrubbery_creation_form;
	throw AForm::CopyException();	
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& shrubbery_creation_form)
{
	(void) shrubbery_creation_form;
	throw AForm::CopyException();
}

void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	this->checkExecute(executor);
	std::ofstream ofs((this->target + "_shrubbery").c_str());
	ofs << 
"			v .   ._, |_  .,\n\
		`-._\\/  .  \\ /    |/_\n\
			\\\\  _\\, y | '\'//\n\
		_\\_.___\\, \\/ -.\\||\n\
		`7-,--.`._||  / / ,\n\
		/'     `-. `./ / |/_.'\n\
					|    |//\n\
					|_    /\n\
					|-   |\n\
					|   =|\n\
					|    |\n\
--------------------/ ,  . '\'--------._\n";
	ofs.close();
}

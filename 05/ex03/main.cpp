#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main()
{
    Bureaucrat boss("boss", 1);
    Intern intern;
    try {
        AForm *shrubbery = intern.makeForm("shrubbery creation", "Bender");
        boss.signForm(*shrubbery);
        boss.executeForm(*shrubbery);

        delete shrubbery;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n";
    try {
        AForm *robo = intern.makeForm("robotomy request", "Bender");
        boss.signForm(*robo);
        boss.executeForm(*robo);
        delete robo;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n";
    try {
        AForm *babo = intern.makeForm("presidential pardon", "Bender");
        boss.signForm(*babo);
        boss.executeForm(*babo);

        delete babo;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n";
    try {
        AForm *babo = intern.makeForm("else request", "Bender");
        boss.signForm(*babo);
        boss.executeForm(*babo);

        delete babo;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}
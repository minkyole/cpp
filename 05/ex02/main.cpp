#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    Bureaucrat boss("boss", 1);
    try {
        AForm *shrubbery = new ShrubberyCreationForm("tree");
        boss.signForm(*shrubbery);
        boss.executeForm(*shrubbery);

        delete shrubbery;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 150);
    //     AForm *shrubbery = new ShrubberyCreationForm("tree");
    //     me.signForm(*shrubbery);
    //     me.executeForm(*shrubbery);

    //     delete shrubbery;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 145);
    //     AForm *shrubbery = new ShrubberyCreationForm("tree");
    //     me.signForm(*shrubbery);
    //     me.executeForm(*shrubbery);

    //     delete shrubbery;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 137);
    //     AForm *shrubbery = new ShrubberyCreationForm("tree");
    //     me.signForm(*shrubbery);
    //     me.executeForm(*shrubbery);

    //     delete shrubbery;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    std::cout << "\n";
    try {
        AForm *robo = new RobotomyRequestForm("robo");
        boss.signForm(*robo);
        boss.executeForm(*robo);
        delete robo;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 150);
    //     AForm *robo = new RobotomyRequestForm("robo");
    //     me.signForm(*robo);
    //     me.executeForm(*robo);
    //     delete robo;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 72);
    //     AForm *robo = new RobotomyRequestForm("robo");
    //     me.signForm(*robo);
    //     me.executeForm(*robo);
    //     delete robo;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 45);
    //     AForm *robo = new RobotomyRequestForm("robo");
    //     me.signForm(*robo);
    //     me.executeForm(*robo);
    //     delete robo;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    std::cout << "\n";
    try {
        AForm *babo = new PresidentialPardonForm("babo");
        boss.signForm(*babo);
        boss.executeForm(*babo);

        delete babo;
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    // std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 150);
    //     AForm *babo = new PresidentialPardonForm("babo");
    //     me.signForm(*babo);
    //     me.executeForm(*babo);
    //     delete babo;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
	// std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 25);
    //     AForm *babo = new PresidentialPardonForm("babo");
    //     me.signForm(*babo);
    //     me.executeForm(*babo);
    //     delete babo;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
	// std::cout << "\n";
    // try {
    //     Bureaucrat me("me", 5);
    //     AForm *babo = new PresidentialPardonForm("babo");
    //     me.signForm(*babo);
    //     me.executeForm(*babo);
    //     delete babo;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << std::endl;
    // }
    return 0;
}
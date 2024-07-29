CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Ex03
SRCS =  main.cpp \
        Bureaucrat.cpp \
		AForm.cpp \
		RobotomyRequestForm.cpp \
		ShrubberyCreationForm.cpp \
		PresidentialPardonForm.cpp \
		Intern.cpp

HEADER =	Bureaucrat.hpp \
			AForm.hpp \
			RobotomyRequestForm.hpp \
			ShrubberyCreationForm.hpp \
			PresidentialPardonForm.hpp \
			Intern.hpp

OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPPFLAGS) $(OBJS) -o $(NAME)

%.o : %.cpp $(HEADER)
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all
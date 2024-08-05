CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Ex03
SRCS =  AMateria.cpp \
		Character.cpp \
		Cure.cpp \
		Ice.cpp \
		MateriaSource.cpp \
		main.cpp
HEADER = AMateria.hpp \
		Character.hpp \
		Cure.hpp \
		IMateriaSource.hpp \
		ICharacter.hpp \
		Ice.hpp \
		MateriaSource.hpp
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
CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Ex02
SRCS =  Animal.cpp \
        Cat.cpp \
        Dog.cpp \
        main.cpp \
        WrongCat.cpp \
        WrongAnimal.cpp \
        Brain.cpp
HEADER = Animal.hpp \
        Cat.hpp \
        Dog.hpp \
        WrongAnimal.hpp \
        WrongCat.hpp \
        Brain.hpp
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
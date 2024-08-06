CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Ex00
SRCS =  main.cpp \
        ScalarConverter.cpp
HEADER = ScalarConverter.hpp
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
CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Ex01
SRCS =  main.cpp \
        Bureaucrat.cpp \
		Form.cpp
HEADER =	Bureaucrat.hpp \
			Form.hpp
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
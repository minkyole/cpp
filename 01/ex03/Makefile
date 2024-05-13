C++ = c++
CFLAGS = -Wall -Wextra -Werror
VERSIONFLAG = -std=c++98
NAME = Unnecessary_violence
SRCS = main.cpp HumanA.cpp HumanB.cpp Weapon.cpp

OBJS = $(SRCS:.cpp=.o)

$(NAME): $(OBJS)
	$(C++) $(CFLAGS) $(VERSIONFLAG) $^ -o $@

clean:
	rm -f $(OBJS)

fclean:
	$(MAKE) clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

%.o: %.cpp
	$(C++) $(CFLAGS) $(VERSIONFLAG) -c $^ -o $@

all: $(NAME)

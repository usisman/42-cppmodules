NAME = FragTrap

CFLAGS = -Wall -Wextra -Werror -std=c++98

CC = c++

RM = rm -rf

SRCS = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp

all: $(NAME)

$(NAME): $(SRCS)
		$(CC) $(CFLAGS) $(SRCS) -o $(NAME)

clean: 
		$(RM) $(NAME)

fclean: clean

re: clean all
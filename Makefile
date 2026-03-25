NAME 	= libftprintf.a

CC 		= cc

CFLAGS 	= -Wall -Wextra -Werror

RM 		= rm -f

AR 		= ar rcs

SRC 	= ft_printf.c ft_puts.c

OBJS	= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

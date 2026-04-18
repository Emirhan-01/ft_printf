NAME 	= libftprintf.a

CC 		= cc

CFLAGS 	= -Wall -Wextra -Werror

RM 		= rm -f

AR 		= ar rcs

SRC 	= ft_printf.c ft_puts.c

OBJS	= $(SRC:.c=.o)

DEF_COLOR   = \033[0;39m
YELLOW      = \033[0;93m
GREEN       = \033[0;92m

all: $(NAME)

$(NAME): $(OBJS)
	@ar -rcs $(NAME) $(OBJS)
	@echo "$(GREEN)ft_printf compiled successfully!$(DEF_COLOR)"

%.o: %.c
	@echo "$(YELLOW)Compiling: $< $(DEF_COLOR)"
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@echo "$(YELLOW)Object files removed.$(DEF_COLOR)"

fclean: clean
	@rm -f $(NAME)
	@echo "$(YELLOW)Library files removed.$(DEF_COLOR)"

re: fclean all

.PHONY: all clean fclean re

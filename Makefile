NAME		= libftprintf.a

CC			= cc
CFLAGS		= -Wall -Werror -Wextra

SRC_FILES	= ft_printf_char.c ft_printf_decimal.c ft_printf_hex.c \
			ft_printf_pointer.c ft_printf_string.c ft_printf.c \
			ft_printf_unsigned.c

OBJS		= $(SRC_FILES:.c=.o)

all:		$(NAME)

$(NAME):	$(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean:
	rm -f $(NAME)

re:			fclean all

.PHONY:		all clean fclean re
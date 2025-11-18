CC			= cc
CFLAGS  		= -Wall -Wextra -Werror
NAME			= libftprintf.a
HEADER			= libft.h

SRCS	= \
	ft_putchar.c\
	ft_printf.c\
	ft_putmemory.c\
	ft_putnbr_base.c\
	ft_putnbr_unsigned.c\
	ft_putnbr\
	ft_putstr\

OBJS	= $(SRCS:.c=.o)

all:	$(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)
	
clean:
		rm -f $(OBJS)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

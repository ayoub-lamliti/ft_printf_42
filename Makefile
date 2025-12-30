NAME = libftprintf.a
SRC = print_char.c print_str.c print_nbr_u.c print_nbr.c printf_format.c print_addr.c ft_printf.c
AR = ar rcs
OBJC = $(SRC:.c=.o)
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)
$(NAME): $(OBJC)
	$(AR) $(NAME) $(OBJC)
clean:
	rm -f $(OBJC)
fclean: clean
	rm -f $(NAME)
re: fclean all
.PHONY: all clean fclean re

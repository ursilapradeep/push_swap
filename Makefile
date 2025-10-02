NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
HEADERS_DIR = -I. -I./ft_printf

SRCS = src/main.c \
	src/stack.c \
	src/ft_atoi.c \
	src/push_stack.c \
	src/rotate_stack.c \
	src/reverse_rotate_stack.c \
	src/swap_stack.c \
	src/sort.c \
	src/ft_split.c \
	src/sort_min_max.c \
	src/value_sort.c \
	src/helper_code.c \
	src/chunk_position.c
	
PRINTF_SRCS = ft_printf/ft_printf.c \
	ft_printf/ft_utils.c \
	ft_printf/ft_hexadecimal.c

ALL_SRCS = $(SRCS) $(PRINTF_SRCS)

OBJS = $(ALL_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(HEADERS_DIR) -o $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) $(HEADERS_DIR) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

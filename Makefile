NAME = push_swap
CC = cc
FLAGS = -Wall -Wextra -Werror
INCLUDES = -I includes -I libft/includes
LIBFT = libft/libft.a
HEADER = includes/push_swap.h

SRCS = srcs/main.c	\
	   srcs/parse_args.c srcs/parse_errors.c srcs/parse_flags.c	\
	   srcs/stack_init.c srcs/stack_utils.c srcs/stack_utils2.c	\
	   srcs/op_swap.c srcs/op_push.c srcs/op_rotate.c srcs/op_reverse_rotate.c	\
	   srcs/sort_small.c srcs/sort_simple.c srcs/sort_simple2.c srcs/sort_medium.c	\
	   srcs/sort_complex.c srcs/sort_adaptive.c	\
	   srcs/bench.c srcs/bench2.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(LIBFT) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C libft

%.o: %.c $(HEADER)
	$(CC) $(FLAGS) $(INCLUDES) -c $< -o $@

clean :
	rm -f $(OBJS)
	make -C libft clean

fclean : clean
	rm -f $(NAME)
	make -C libft fclean

re : fclean all

.PHONY: all clean fclean re

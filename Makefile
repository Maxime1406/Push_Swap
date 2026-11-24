NAME = push_swap
NAME_BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

COMMON_SRCS =	bucket_sort.c \
		compute_disorder.c \
		ft_adaptive.c \
		ft_bzero.c \
		ft_calloc.c \
		ft_clean.c \
		ft_lstadd_back.c \
		ft_lstadd_front.c \
		ft_lstlast.c \
		ft_lstnew.c \
		ft_lstsize.c \
		ft_lstindex.c \
		ft_parsing.c \
		ft_push.c \
		ft_rev_rotate.c \
		ft_rotate.c \
		ft_split.c \
		ft_swaps.c \
		ft_get_pos.c \
		sort_three.c \
		ft_strcmp.c \
		selection_sort.c \
		quick_sort_restorer.c \
		small_quick_sorts.c \
		quick_sort_utils.c \
		quick_sort.c \
		init_count.c \
		ft_bench.c \
		total_count.c

SRCS = $(COMMON_SRCS) \
	push_swap.c

BONUS_SRCS = $(COMMON_SRCS) \
		checker.c \
		get_next_line.c \
		get_next_line_utils.c \
		check_push.c \
		check_rev_rotate.c \
		check_rotate.c \
		check_swaps.c \
		instructions.c

OBJ_DIR = obj
OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)
OBJS_BONUS = $(BONUS_SRCS:%.c=$(OBJ_DIR)/%.o)

RM = rm -f

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "push_swap compiled."

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJS_BONUS)
	@$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(NAME_BONUS)
	@echo "checker (bonus) compiled."

$(OBJ_DIR)/%.o: %.c | $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@$(RM) -r $(OBJ_DIR)
	@echo "Object files removed."

fclean: clean
	@$(RM) $(NAME) $(NAME_BONUS)
	@echo "Binaries and object files removed."

re: fclean all

.PHONY: all clean fclean re bonus

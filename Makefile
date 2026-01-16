NAME = so_long
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = controls.c \
	game_init.c  \
	map_check.c  \
	map_path.c   \
	map.c        \
	render.c     \
	utils.c      \
OBJS = $(SRC:.c=.o)

LIBFT = $(LIBFT_DIR)/libft.a
MLX = -L$(MLX_DIR) -lmlx -framework OpenGL -framwork Appkit

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)


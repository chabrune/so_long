NAME = so_long
CC = gcc
CFLAGS = -Wall -Wextra -Werror -g
LIBFT_DIR ?= ../libft
CPPFLAGS += -I$(LIBFT_DIR)
LIBS = $(LIBFT_DIR)/libft.a
PRINTF_DIR ?= ../printf
CPPFLAGS += -I$(PRINTF_DIR)
LIBS += $(PRINTF_DIR)/libftprintf.a
MLX_DIR ?= ../MLX42
MLX_LIB ?= $(MLX_DIR)/build/libmlx42.a
CPPFLAGS += -I$(MLX_DIR)/include
LDLIBS += -lglfw -lm
ifeq ($(shell uname -s),Linux)
LDLIBS += -ldl -pthread
endif
SRCS = so_long.c utils.c get_next_line.c get_next_line_utils.c graph.c key_hook.c check_error.c check_error2.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBS) $(MLX_LIB) $(LDLIBS) -o $@

$(OBJS): so_long.h get_next_line.h

$(LIBFT_DIR)/libft.a: FORCE
	$(MAKE) -C $(LIBFT_DIR) bonus

$(PRINTF_DIR)/libftprintf.a: FORCE
	$(MAKE) -C $(PRINTF_DIR)

debug:
	$(MAKE) fclean
	$(MAKE) CFLAGS="$(CFLAGS) -fsanitize=address"

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re debug FORCE

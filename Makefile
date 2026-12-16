##
## Ballet Makefile
##

CC	=	epiclang

SRC	=	source_files/main.c \
		source_files/window_maker.c \
		source_files/game_display.c \
		source_files/game_sys.c \
		source_files/assets_init.c \
		source_files/world_init.c \

OBJ	=	$(SRC:.c=.o)

CFLAGS	=	-Wextra -Ibuild -g

LDFLAGS	=	-lcsfml-system -lcsfml-graphics -lcsfml-audio -lcsfml-window

NAME	=	Ballet

all: $(OBJ)
	$(CC) $(OBJ) $(CFLAGS) $(LDFLAGS) -o $(NAME)
	mv $(OBJ) build/

clean:
	rm -f build/*.o

fclean: clean
	rm -f $(NAME)

re: fclean
	make
CC = clang
CFLAGS = -Wall -Wextra -g
LDLIBS = -lncurses

SRC = main.c boat.c background.c fish.c loading.c

game: $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o baracuda $(LDLIBS)

clean:
	rm -f baracuda
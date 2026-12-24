CC = gcc
CFLAGS = -Wall -Wextra -g
SRC = $(wildcard src/*.c)
HDR = $(wildcard src/*.h)
PROGRAM = roguelike

$(PROGRAM): $(SRC) $(HDR)
	$(CC) $(CFLAGS) -o $(PROGRAM) $(SRC) -lncurses

run: $(PROGRAM)
	@./$(PROGRAM)

clean:
	rm -f $(PROGRAM)

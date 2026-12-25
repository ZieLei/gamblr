CFLAGS = -Wall -Wextra -g
LDLIBS = -lncurses

main: main.c
	gcc $(CFLAGS) main.c -o main $(LDLIBS)

run: main
	./main

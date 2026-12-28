all: example

example: example.c my_string.c my_string.h
	gcc example.c my_string.c -o example -std=c17 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -g -O1

run: example
	./example

clean:
	rm -f example

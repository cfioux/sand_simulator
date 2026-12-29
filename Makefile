CC = gcc
CFLAGS = -Wall -Wextra -Werror
LDLIBS = -lgdi32

SRCS = main.c signalib.c 
OBJS = $(SRCS:.c=.o)
EXEC = sand_simulator

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(EXEC) $(LDLIBS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(EXEC).exe

re: fclean all

.PHONY: all clean re fclean
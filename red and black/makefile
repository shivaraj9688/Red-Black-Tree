
CC = gcc

CFLAGS = -Wall -Wextra -std=c99

TARGET = rbt

SRCS = main.c utility.c insert.c delete.c search.c min_max.c display.c

OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET)

%.o: %.c rbt.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

# Define standard compilation macro variables
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGET = bank_app

# Identify source dependencies and map object variables
SRCS = main.c account.c
OBJS = $(SRCS:.c=.o)

# Default target entrypoint rule execution
all: $(TARGET)

# Linking sequence combining object layers using positional variables
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# Compiling rule for object tracking with automatic positional placeholders
%.o: %.c account.h
	$(CC) $(CFLAGS) -c $< -o $@

# Housekeeping utility rules explicitly isolated from local directory names
.PHONY: all clean

clean:
	rm -f $(OBJS) $(TARGET)


CC = clang
CFLAGS = -Wall -Wextra -g -O0 -I./src

TARGET = app.exe

SRC := $(shell dir /s /b *.c)
OBJ := $(SRC:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) $(LDFLAGS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	-del /Q /S *.o 2>nul
	-del /Q "$(TARGET)" 2>nul


rebuild: clean all

.PHONY: all clean rebuild
$(CC) = gcc
COMPILE_FLAGS = -Og -g -ggdb -Wall -Wextra -Werror=deprecated-non-prototype
EXECUTABLE = mobiground
LIBS = -lcurl

OBJ = main.o

.DEFAULT_GOAL := all

all: $(EXECUTABLE) run

%.o: src/%.c
	$(CC) -c -o $@ $< $(COMPILE_FLAGS)

$(EXECUTABLE): $(OBJ)
	$(CC) -o $@ $^ $(COMPILE_FLAGS) $(LIBS)

.PHONY: clean run

run: $(EXECUTABLE)
	./$(EXECUTABLE)

clean:
	rm -f *.o $(EXECUTABLE)

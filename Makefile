CC = gcc

DEBUG_FLAGS = -g
RELEASE_FLAGS = -O2

CFLAGS = -Wall -Iinclude -MMD -MP

SRC = $(wildcard src/*.c)

OBJ = $(patsubst src/%.c,build/%.o,$(SRC))

ADD_MAIN = apps/add_main.c
SEARCH_MAIN = apps/search_main.c
DISPLAY_MAIN = apps/display_main.c

ADD_EXE = bin/add_student
SEARCH_EXE = bin/search_student
DISPLAY_EXE = bin/display_student

COMMON_OBJ = build/add_student.o \
	build/search_student.o \
	build/display_student.o \
	build/file_ops.o \
	build/common.o

all: $(ADD_EXE) $(SEARCH_EXE) $(DISPLAY_EXE)

build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(ADD_EXE): $(COMMON_OBJ)
	$(CC) $(CFLAGS) $(ADD_MAIN) $(COMMON_OBJ) -o $(ADD_EXE)

$(SEARCH_EXE): $(COMMON_OBJ)
	$(CC) $(CFLAGS) $(SEARCH_MAIN) $(COMMON_OBJ) -o $(SEARCH_EXE)

$(DISPLAY_EXE): $(COMMON_OBJ)
	$(CC) $(CFLAGS) $(DISPLAY_MAIN) $(COMMON_OBJ) -o $(DISPLAY_EXE)

debug: CFLAGS += $(DEBUG_FLAGS)
debug: all

release: CFLAGS += $(RELEASE_FLAGS)
release: all

run:
	./bin/display_student

clean:
	rm -rf build/*.o build/*.d bin/*

-include build/*.d

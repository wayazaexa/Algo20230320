PROG=main.exe
CC=gcc
CFLAGS=-g -Wall -Werror
CFLAGS2=-O3 -Wall -Werror
DEPS = 
OBJ_CODE = 
OBJ = $(OBJ_CODE) car.o main.o 




TEST := check.exe
GTEST := gtest
LIBGTEST := /usr/local/lib/libgtest_main.a /usr/local/lib/libgtest.a

.PHONY: test
 
%.o: %.c $(DEPS)
	$(CC) -c -o $@ $< $(CFLAGS)
 
$(PROG): $(OBJ)
	$(CC) -o $@ $^ $(CFLAGS)

$(TEST): carTests.cpp
	g++ -o $@ $^ -Wall -Wextra -I $(GTEST) $(LIBGTEST)

test: $(TEST)
	./$(TEST)



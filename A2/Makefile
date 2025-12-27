# ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
CFLAGS = -std=c99 -Wall -pedantic -fPIC -I./src
CC = clang

all: part1 part2

part1: preorder postorder inorder calculate

part2: heap

# Executables
preorder: preorder.o tree.o
	mkdir -p bin
	$(CC) $(CFLAGS) obj/preorder.o obj/tree.o -o bin/preorder

postorder: postorder.o tree.o
	mkdir -p bin
	$(CC) $(CFLAGS) obj/postorder.o obj/tree.o -o bin/postorder

inorder: inorder.o tree.o
	mkdir -p bin
	$(CC) $(CFLAGS) obj/inorder.o obj/tree.o -o bin/inorder

calculate: calculate.o tree.o
	mkdir -p bin
	$(CC) $(CFLAGS) obj/calculate.o obj/tree.o -o bin/calculate

heap: heap.o
	mkdir -p bin
	$(CC) $(CFLAGS) obj/heap.o -o bin/heap

# Object files
preorder.o: src/preorder.c src/preorder.h 
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/preorder.c -o obj/preorder.o

tree.o: src/tree.c src/tree.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/tree.c -o obj/tree.o

postorder.o: src/postorder.c src/postorder.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/postorder.c -o obj/postorder.o

inorder.o: src/inorder.c src/inorder.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/inorder.c -o obj/inorder.o

calculate.o: src/calculate.c src/calculate.h src/constants.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/calculate.c -o obj/calculate.o

heap.o: src/heap.c src/heap.h
	mkdir -p obj
	$(CC) $(CFLAGS) -c src/heap.c -o obj/heap.o

clean:
	rm -rf obj

cleaner: 
	rm -rf obj bin
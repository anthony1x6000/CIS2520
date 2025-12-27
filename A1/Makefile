CFLAGS = -std=c99 -Wall -pedantic -fPIC -I./src
CC = clang

# all: array.o list.o atest1.o ltest1.o libarray.so liblist.so libmem.so 
# 	mkdir -p bin/
# 	$(CC) $(CFLAGS) obj/main.o -Llib -larray -llist -lmem -o bin/a1

all: libarray.so liblist.so libmem.so listtest arraytest 

listtest: ltest1.o liblist.so libmem.so 
	mkdir -p bin/
	$(CC) $(CFLAGS) obj/ltest1.o -Llib -llist -lmem -o bin/test0

arraytest: atest1.o libarray.so libmem.so 
	mkdir -p bin/
	$(CC) $(CFLAGS) obj/atest1.o -Llib -larray -lmem -o bin/test1

# Object files
# Include header files in these, since make does not check for includes
array.o: src/array.c src/array.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/array.c -o obj/array.o

list.o: src/list.c src/list.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/list.c -o obj/list.o

mem.o: src/mem.c src/mem.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/mem.c -o obj/mem.o

# Test object files
atest1.o: src/atest1.c src/array.h src/mem.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/atest1.c -o obj/atest1.o

ltest1.o: src/ltest1.c src/list.h src/mem.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/ltest1.c -o obj/ltest1.o

# End object files

# Shared libraries

libarray.so: array.o 
	mkdir -p lib/
	$(CC) -shared -fPIC $(CFLAGS) obj/array.o -o lib/libarray.so

liblist.so: list.o 
	mkdir -p lib/
	$(CC) -shared -fPIC $(CFLAGS) obj/list.o -o lib/liblist.so

libmem.so: mem.o
	mkdir -p lib/
	$(CC) -shared -fPIC $(CFLAGS) obj/mem.o -o lib/libmem.so

# End shared libraries

clean: 
	rm -rf obj/mem.o obj/array.o obj/list.o obj/atest1.o obj/ltest1.o 

cleaner: 
	rm -rf obj/ lib/ bin/ log/
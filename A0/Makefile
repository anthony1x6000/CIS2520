CFLAGS = -std=c99 -Wall -pedantic -fPIC -I./src
CC = clang

all: main.o util.o libutil.so
	mkdir -p bin/
	$(CC) $(CFLAGS) obj/main.o -Llib -lutil -o bin/a0

# Include header files in these, since make does not check for includes
util.o: src/util.c src/util.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/util.c -o obj/util.o

libutil.so: obj/util.o 
	mkdir -p lib/
	$(CC) -shared -fPIC $(CFLAGS) obj/util.o -o lib/libutil.so

main.o: src/main.c src/util.h
	mkdir -p obj/
	$(CC) $(CFLAGS) -c src/main.c -o obj/main.o

clean: 
	rm -rf obj/

cleaner: 
	rm -rf obj/ lib/ bin/
# Assignment 1
Anthony S
## Build instructions 
First, simply run:
``make`` \
Now you can run the program by: 
``LD_LIBRARY_PATH=./lib ./bin/test0`` 

Or use a wildcard after ``test*`` to run all programs beginning in ``test``: \
``LD_LIBRARY_PATH=./lib ./bin/test*``


Otherwise, set the variable LD_LIBRARY_PATH:
``export LD_LIBRARY_PATH=./lib`` \
And now run: 
``./bin/test0``

Or use a wildcard after ``test*`` to run all programs beginning in ``test``: \
``./bin/test*``

### Cleaning 
To remove all object files, run: 
``make clean`` \
To remove all object files, libraries, and executables, run: 
``make cleaner``

## Learning 

Not included in the repository, but I used my previous knowledge of ``.gitignore`` so I don't have to worry about ``git add *`` ing the wrong directories and files.

### Compilation

I learned how to have several programs, being the two given test files ``atest1`` and ``ltest1`` compile into two executables under the same makefile. Both I verified use the same shared objects, as I tested this with ``
 bin/*`` (Szlosek). \ 
As they both use the same share objects, this saves on program space, as they both call to the same libmem.so rather than having to include mem.o. 

### Dynamic Linking

To ensure that the test files are properly using the shared libraries, utilized ``ldd bin/*`` (Szlosek). 

## Issues encountered

When creating ``list.c,`` I had the struct defined as an array instead of a list, with the head being called ``list`` as well. I then changed this as the assignment outline was updated. 

## Disclosure

Szlosek, Alan. “How to Show All Shared Libraries Used by Executables in Linux?” Stack Overflow, 8 Sept. 2008, stackoverflow.com/a/50218.

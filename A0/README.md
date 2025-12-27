# Assignment 0
Anthony S
## Build instructions 
First, simply run:
``make`` \
Now you can run the program by: 
``LD_LIBRARY_PATH=./lib ./bin/a0``


Otherwise, set the variable LD_LIBRARY_PATH:
``export LD_LIBRARY_PATH=./lib`` \
And now run: 
``./bin/a0``

### Cleaning 
To remove all object files, run: 
``make clean`` \
To remove all object files, libraries, and executables, run: 
``make cleaner``

## Learning 

### Compilation
The compiler goes through three stages, the preprocessor that replaces includes with the contents of the header file itself, like a search and replace. Then, C actually compiles the code into object files. The object files then link other libraries used into the executable, such as the prinf function. 

### Dynamic Linking
Converting the object file (.o) into a shared object file (.so) is done by adding the flags ``-shared -fPIC`` to the c compiler. \
To make the outputted executable use the new shared object file, adding the flags ``-Llib -lutil`` to the build of a0 ``$(CC) $(CFLAGS) obj/main.o -Llib -lutil -o bin/a0`` links the executable to the shared object ``libutil.so`` in the ``lib`` directory. \ 
Linking a shared object this way saves space in the executable, as it avoids static inclusion of the library code. So, the code of the library is not copied into the final executable. However, ``a0`` will always need libutil.so to be present on the users machine. 

## Issues encountered
Originally in my makefile, I was statically including ``util.o`` as I didn't understand how the flags of ``Llib`` and ``-lutil`` actually worked and where to put them. I originally had them when converting ``util.o`` to ``libutil.so``. 
After reading the GeeksforGeeks article "Static and Dynamic Libraries | Set 1." and rereading the lecture slides "01 Basics", I put the flags in the correct spot in my makefile and understand the -L looks for -L``directory`` and -l looks for -l``filename`` excluding the ``.so`` extension and a leading ``lib`` to the filename. Running the executable with ``LD_LIBRARY_PATH=./lib`` is also required. Doing all of that actually got my program to run properly. I also verified the program was indeed using the shared object file: 
```
anthy@alderlakel13:~/Documents/Guelph/CIS2520 - DATA STRUCTURES/A0$ ./bin/a0 
Hello from the library: Goodbye!
anthy@alderlakel13:~/Documents/Guelph/CIS2520 - DATA STRUCTURES/A0$ rm lib/libutil.so 
anthy@alderlakel13:~/Documents/Guelph/CIS2520 - DATA STRUCTURES/A0$ ./bin/a0 
./bin/a0: error while loading shared libraries: libutil.so: cannot open shared object file: No such file or directory
```
Which confirms the executable is looking for the shared object file. 

## Disclosure
GeeksforGeeks. “Static and Dynamic Libraries | Set 1.” GeeksforGeeks, 2 Apr. 2013, www.geeksforgeeks.org/operating-systems/static-vs-dynamic-libraries/. Accessed 09 Sept. 2025.
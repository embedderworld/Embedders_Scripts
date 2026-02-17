
# Rule to create main.out
main.out: main.o mymath.o menu.o
	gcc main.o mymath.o menu.o -o main.out

# Rule to create main.o
main.o: main.c
	gcc -c main.c

# Rule to create mymath.o
mymath.o: mymath.c
	gcc -c mymath.c

# Rule to create menu.o
menu.o: menu.c
	gcc -c menu.c

# Rule to run program
run:
	./main.out

# Rule to clean/delete all object files and executable file
clean:
	rm main.out *.o

.phony: run clean






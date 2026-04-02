main.exe : main.o stack.o strings.o
	gcc main.o stack.o strings.o -o main.exe

stack.o : stack.c stack.h
	gcc -c stack.c -o stack.o

strings.o: strings.c strings.h
	gcc -c strings.c -o strings.o

main.o : main.c stack.h
	gcc -c main.c -o main.o
	
run: 
	./main
#hello:hello.o
#	#gcc -o hello hello.c
#	gcc -o hello hello.o
#hello.o:hello.c
#	gcc -c hello.c

#kompilator
CC = gcc
#linker
LINKER=gcc

#hello:hello.o
#	$(LINKER) -o hello hello.o
#hello.o:hello.c
#	$(cc) -c hello.c

CFLAGS = -c
LFLAGS = -o
#hello:hello.o
#	$(LINKER) $(LFLAGS) hello hello.o
#hello.o:hello.c
#	$(CC) $(CFLAGS) hello.c

OPT = --pedantic

#hello:hello.o
#	$(LINKER) $(LFLAGS) hello hello.o
#hello.o:hello.c
#	$(CC) $(CFLAGS) $(OPT) hello.c 
	
LIB=-lm

#hello:hello.o
#	$(LINKER) $(LFLAGS) hello hello.o $(LIB)
#hello.o:hello.c
#	$(CC) $(CFLAGS) $(OPT) hello.c 
	
NAME=hello

#$(NAME):$(NAME).o
#	$(LINKER) $(LFLAGS) $(NAME) $(NAME).o $(LIB)
#$(NAME).o:$(NAME).c
#	$(CC) $(CFLAGS) $(OPT) $(NAME).c 
	
#pierwszy sposob

#$(NAME):$(NAME).o
#	$(LINKER) $(LFLAGS) $(NAME) $(NAME).o $(LIB)
#$(NAME).o:$(NAME).c
#	$(CC) $(CFLAGS) $(OPT) $(NAME).c 
#run:
#	./$(NAME)
#clean:
#	rm -f $(NAME).o
#all:
#	$(CC) $(CFLAGS) $(OPT) $(NAME).c 
#	$(LINKER) $(LFLAGS) $(NAME) $(NAME).o $(LIB)
#	./$(NAME)
#	rm -f $(NAME).o
	
#drugi sposob

clean:run
	rm -f $(NAME).o
run:$(NAME)
	./$(NAME)
$(NAME):$(NAME).o
	$(LINKER) $(LFLAGS) $(NAME) $(NAME).o $(LIB)
$(NAME).o:$(NAME).c
	$(CC) $(CFLAGS) $(OPT) $(NAME).c 


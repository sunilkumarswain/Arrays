CC = gcc
CFLAGS  = -g -Wall

all: array.o arrExer1.o arrExer2.o arrExer3.o arrExer4.o arrExer5.o arrExer6.o arrExer7.o arrExer8.o arrExer9.o

array.o: array.c array.h	
	$(CC) $(CFLAGS) -c array.c

arrExer9.o: arrExer9.c array.h
	$(CC) $(CFLAGS) -c arrExer9.c

arrExer1.o: arrExer1.c array.h
	$(CC) $(CFLAGS) -c arrExer1.c

arrExer2.o: arrExer2.c array.h
	$(CC) $(CFLAGS) -c arrExer2.c

arrExer3.o: arrExer3.c array.h
	$(CC) $(CFLAGS) -c arrExer3.c

arrExer4.o: arrExer4.c array.h
	$(CC) $(CFLAGS) -c arrExer4.c

arrExer5.o: arrExer5.c array.h
	$(CC) $(CFLAGS) -c arrExer5.c

arrExer6.o: arrExer6.c array.h
	$(CC) $(CFLAGS) -c arrExer6.c

arrExer7.o: arrExer7.c array.h
	$(CC) $(CFLAGS) -c arrExer7.c

arrExer8.o: arrExer8.c array.h
	$(CC) $(CFLAGS) -c arrExer8.c

clean:
	$(RM) *.o *~

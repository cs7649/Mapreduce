CC = g++
CFLAGS = -Wall -ggdb3 -std=c++11 -lpthread

HW4: HW4.o
	$(CC) $(CFLAGS) -o HW4 HW4.o

HW4.o: HW4.cpp config.h Counter.h MapReducer.h Parser.h Splitter.h
	$(CC) $(CFLAGS) -c HW4.cpp

clean:
	rm -rf  HW4 *.o HW4

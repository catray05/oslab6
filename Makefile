CC= g++ -g

all:
	$(CC) main.cpp parser.cpp printer.cpp fcfs.cpp rr.cpp spn.cpp hrrn.cpp -o lab6
clean:
	rm -f lab6

# Soe Kaythi, Karim Ahmad

prog: driver_phase3.o node.o list.o iterator.o flight.o 
	g++ -std=c++11 -o prog driver_phase3.o node.o list.o iterator.o flight.o 

driver_phase3.o: node.h list.h iterator.h flight.h
	g++ -std=c++11 -c driver_phase3.cpp

node.o: node.h flight.h
	g++ -std=c++11 -c node.cpp

list.o: list.h flight.h
	g++ -std=c++11 -c list.cpp

iterator.o: iterator.h flight.h
	g++ -std=c++11 -c iterator.cpp

flight.o: flight.h
	g++ -std=c++11 -c flight.cpp
clean:
	rm -f *.o
	rm -f prog







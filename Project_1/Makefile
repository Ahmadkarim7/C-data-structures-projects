# Soe Kaythi

prog: driver_phase3.o charArray.o Files.o algorithms.o
	g++ -std=c++11 -o prog driver_phase3.o charArray.o Files.o algorithms.o

driver_phase3.o: charArray.h Files.h algorithms.h
	g++ -std=c++11 -c driver_phase3.cpp

charArray.o: charArray.h 
	g++ -std=c++11 -c charArray.cpp

Files.o: Files.h
	g++ -std=c++11 -c Files.cpp

algorithms.o: algorithms.h
	g++ -std=c++11 -c algorithms.cpp

clean:
	rm -f *.o
	rm -f prog







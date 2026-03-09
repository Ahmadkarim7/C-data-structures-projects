# Soe Kaythi

prog: driver_phase3.o customer.o food.o employee.o CustomerUI.o EmployeeUI.o
	g++ -std=c++11 -o prog driver_phase3.o customer.o food.o employee.o CustomerUI.o EmployeeUI.o
driver_phase3.o: driver_phase3.cpp customer.h food.h files.h employee.h UserInterface.h CustomerUI.h EmployeeUI.h
	g++ -std=c++11 -c driver_phase3.cpp
customer.o: customer.cpp customer.h food.h
	g++ -std=c++11 -c customer.cpp
food.o: food.cpp food.h customer.h
	g++ -std=c++11 -c food.cpp
employee.o: employee.cpp employee.h customer.h food.h
	g++ -std=c++11 -c employee.cpp
CustomerUI.o: CustomerUI.cpp CustomerUI.h UserInterface.h customer.h food.h
	g++ -std=c++11 -c CustomerUI.cpp
EmployeeUI.o: EmployeeUI.cpp EmployeeUI.h UserInterface.h employee.h customer.h food.h
	g++ -std=c++11 -c EmployeeUI.cpp
clean:
	rm -f *.o
	rm -f prog





#include <iostream>
#include "charArray.h"
#include "Files.h"
#include "algorithms.h"

int main() {
	// Shemar Harris, Soe Kaythi added cout
	CharArray arr;
    std::cout << "\nPhase_1: Testing:\n\n";
    std::cout << "Testing read():" << std::endl;
    read(arr);
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing empty():" << std::endl;
    std::cout << arr.empty() << std::endl;
    std::cout << "\n";
    std::cout << "Testing size():" << std::endl;
    std::cout << arr.size() << std::endl;
    std::cout << "\n";
    std::cout << "Testing maxSize():" << std::endl;
    std::cout << arr.maxSize() << std::endl;
    std::cout << "\n";
    std::cout << "Testing push_back('H'):" << std::endl;
    arr.push_back('H');
    std::cout << "\n";
    std::cout << "Testing push_back('e'):" << std::endl;
    arr.push_back('e');
    std::cout << "\n";
    std::cout << "Testing push_back('l'):" << std::endl;
    arr.push_back('l');
    std::cout << "\n";
    std::cout << "Testing push_back('l'):" << std::endl;
    arr.push_back('l');
    std::cout << "\n";
    std::cout << "Testing push_back('o'):" << std::endl;
    arr.push_back('o');
    std::cout << "\n";
    std::cout << "Testing size():" << std::endl;
    std::cout << arr.size() << std::endl;
    std::cout << "\n";
    std::cout << "Testing maxSize():" << std::endl;
    std::cout << arr.maxSize() << std::endl;
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing push_back('!'):" << std::endl;
    arr.push_back('!');
    std::cout << "\n";
    std::cout << "Testing size():" << std::endl;
    std::cout << arr.size() << std::endl;
    std::cout << "\n";
    std::cout << "Testing maxSize():" << std::endl;
    std::cout << arr.maxSize() << std::endl;
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing reserve(20):" << std::endl;
    arr.reserve(20);
    std::cout << "\n";
    std::cout << "Testing maxSize():" << std::endl;
    std::cout << arr.maxSize() << std::endl;
    std::cout << "\n";
    std::cout << "Testing reserve(15):" << std::endl;
    arr.reserve(15);
    std::cout << "\n";
    std::cout << "Testing maxSize():" << std::endl;
    std::cout << arr.maxSize() << std::endl;
    std::cout << "\n";
    std::cout << "Testing clear():" << std::endl;
    arr.clear();
    std::cout << "\n";
    std::cout << "Testing size():" << std::endl;
    std::cout << arr.size() << std::endl;
    std::cout << "\n";
    std::cout << "Testing maxSize():" << std::endl;
    std::cout << arr.maxSize() << std::endl;
    std::cout << "\n";
    std::cout << "Testing empty():" << std::endl;
    std::cout << arr.empty() << std::endl;
    std::cout << "\n";
    std::cout << "Testing push_back('A'):" << std::endl;
    arr.push_back('A');
    std::cout << "\n";
    std::cout << "Testing push_back('B'):" << std::endl;
    arr.push_back('B');
    std::cout << "\n";
    std::cout << "Testing push_back('C'):" << std::endl;
    arr.push_back('C');
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing clear():" << std::endl;
    arr.clear();
    std::cout << "\n";
    std::cout << "Testing empty():" << std::endl;
    std::cout << arr.empty() << std::endl;
    std::cout << "\n";
    // Soe Kaythi
    std::cout << "\nPhase_2: Testing:\n\n";
    std::cout << "Testing sortedInsert('d'):" << std::endl;
    arr.sortedInsert('d');
    std::cout << "\n";
    std::cout << "Testing sortedInsert('b'):" << std::endl;
    arr.sortedInsert('b');
    std::cout << "\n";
    std::cout << "Testing sortedInsert('f'):" << std::endl;
    arr.sortedInsert('f');
    std::cout << "\n";
    std::cout << "Testing sortedInsert('a'):" << std::endl;
    arr.sortedInsert('a');
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing at(2):" << std::endl;
    std::cout << arr.at(2) << std::endl;
    std::cout << "\n";
    std::cout << "Testing erase(2):" << std::endl;
    arr.erase(2);
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing pop_back():" << std::endl;
    arr.pop_back();
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";
    std::cout << "Testing resize(6):" << std::endl;
    arr.resize(6);
    std::cout << "\n";
    std::cout << "Testing print():" << std::endl;
    arr.print();
    std::cout << "\n";


    // Ahmad Karim
    std::cout << "\nPhase_3: Testing:\n\n";
    
    CharArray B;
    for (char c = 'A'; c <= 'J'; ++c) {
        B.push_back(c);
    }
    CharArray A;
    A.push_back('C');
    A.push_back('D');
    A.push_back('E');
    std::cout << "A: "; A.print();
    std::cout << "B: "; B.print();
    std::cout << "Checking If A is subset of B:" << isPartOf(A, B) << "\n\n";   
    
    CharArray C;
    C.push_back('E');
    C.push_back('C');
    C.push_back('D');   
    std::cout << "C: "; C.print();
    std::cout << "B: "; B.print();
    std::cout << "Checking If C is subset of B: " << isPartOf(C, B) << "\n\n";   
    
    CharArray D;
    D.push_back('A');
    D.push_back('B');
    D.push_back('C');
    D.push_back('D');
    D.push_back('E');
    D.push_back('F');    
    
    CharArray E;
    E.push_back('A');
    E.push_back('B');
    E.push_back('C');    
    
    std::cout << "D: "; D.print();
    std::cout << "E: "; E.print();
    std::cout << "Checking If D is subset of E: " << isPartOf(D, E) << "\n\n";   
    CharArray G;
    CharArray H;
    H.push_back('A');
    H.push_back('B');
    std::cout << "H: "; H.print();
    std::cout << "G: "; G.print();
    std::cout << "Checking If H is subset of G:" << isPartOf(H, G) << "\n\n";

    std::cout << "Testing commonValues function:\n";
    std::cout << "Finding common values between A and B:\n";
    std::cout << "A: "; A.print();
    std::cout << "B: "; B.print();

    CharArray* Common = commonValues(A, B);
    std::cout << "Common values: ";

    Common->print();
    delete Common;
    std::cout << "\n";

	return 0;
}


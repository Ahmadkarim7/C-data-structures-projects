#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include "node.h"
#include "list.h"
#include "iterator.h"
#include "flight.h"

// Ahmad Karim
void read(List &list) {
    std::ifstream file("data.csv");
    std::string line, temp;
    while (getline(file, line)) {
        std::stringstream parser(line);
        std::string airline;
        int time;
        getline(parser, airline, ',');  
        getline(parser, temp, ',');     
        time = std::stoi(temp);         
        Flight f(airline, time);        
        list.push_back(f);              
    }
    file.close();
}
int main(){
    List list; 
    std::cout << "\n==================== Phase I Testing ====================\n";
    std::cout << "PUSH FRONT/BACK\n";           
    list.push_front(Flight("Southwest", 400));
    list.push_front(Flight("Delta", 200));  
    list.push_front(Flight("United", 100));
    list.push_back(Flight("American", 600));  
    list.push_back(Flight("JetBlue", 800)); 
    list.push_back(Flight("United", 1000));
    list.push_back(Flight("Delta", 1200)); 
    list.print();                                
    list.printRev();
    std::cout << "\nPOP FRONT/BACK\n";          
    list.pop_front();
    list.pop_back();
    list.pop_back();
    list.print();
    list.printRev(); 
    Iterator it = list.begin();                 
    std::cout << "\nFRONT/BACK\n";              
    list.front().print();
    std::cout << "\n";
    list.back().print();
    std::cout << "\n";
    list.print();   
    std::cout << "\nFIND/INSERT\n";             
    it = list.find(Flight("Delta", 200));
    std::cout << "Insert before: ";
    it.getData().print();
    std::cout << "\n";          
    it = list.insert(it, Flight("United", 150));
    std::cout << "Returned Iterator: ";
    it.getData().print();
    std::cout << "\n";          
    it = list.find(Flight("Southwest", 400));   
    it = list.insert(it, Flight("American", 350));                
    list.print();
    list.printRev();    
    std::cout << "\nFIND/ERASE\n";              
    it = list.find(Flight("United", 150));
    std::cout << "Erase: ";
    it.getData().print();
    std::cout << "\n";        
    it = list.erase(it);
    std::cout << "Returned Iterator: ";
    it.getData().print();
    std::cout << "\n";          
    it = list.find(Flight("American", 350));   
    it = list.erase(it);                       
    it = list.find(Flight("JetBlue", 800));   
    it = list.erase(it);                       
    list.print();
    list.printRev();   
    std::cout << "\nCOPY\n";                    
    List list_copy;
    list.duplicate(list_copy);                 
    it = list.find(Flight("Delta", 200));                       
    list.erase(it);                              
    list.print();
    list_copy.print();                          
    std::cout << std::endl;

    std::cout << "==================== Phase II Testing Flight Class ====================\n";
    Flight f1("Delta", 6);
    Flight f2("Delta", 6);
    Flight f3("Emirates", 20);
    std::cout << "Flight 1: ";
    f1.print();
    std::cout << "Flight 2: ";
    f2.print();
    std::cout << "Flight 3: ";
    f3.print();
    std::cout << std::endl;
    std::cout << "Testing equivalent(f1, f2): " << equivalent(f1, f2) << "\n";
    std::cout << "Testing equivalent(f1, f3): " << equivalent(f1, f3) << "\n\n";
    std::cout << "Testing compare(f1, f3, true): " << compare(f1, f3, true) << "\n";
    std::cout << "Testing compare(f1, f3, false): " << compare(f1, f3, false) << "\n\n";
    f1.setAirline("NewDelta");
    f1.setTime(10);
    std::cout << "After setAirline and setTime on f1:\n";
    f1.print();
    std::cout << std::endl;
    std::cout << "f1.getAirline(): " << f1.getAirline() << "\n";
    std::cout << "f1.getTime(): " << f1.getTime() << "\n\n";

    std::cout << "==================== Testing List / Iterator ====================\n";
    std::cout << "Reading data.csv:\n";
    read(list);
    list.print();
    std::cout << std::endl;
    std::cout << "Testing front():\n";
    list.front().print();
    std::cout << std::endl;
    std::cout << "Testing find() and insert():\n";
    Flight target("JetBlue", 9); 
    it = list.find(target);
    if (it.hasNext()) {
        std::cout << "Found target flight. Inserting new flight BEFORE it:\n";
        Flight mid("InsertedFlight", 8);
        it = list.insert(it, mid);
    } else {
        std::cout << "Target NOT found (adjust the value to match data.csv)\n";
    }
    list.print();
    std::cout << std::endl;
    std::cout << "Testing erase():\n";
    Iterator it2 = list.find(Flight("InsertedFlight", 8));
    if (it2.hasNext()) {
        std::cout << "Erasing InsertedFlight.\n";
        it2 = list.erase(it2);
    } else {
        std::cout << "InsertedFlight not found.\n";
    }
    list.print();
    std::cout << std::endl;
    std::cout << "Testing pop_front():\nBefore:\n";
    list.print();
    list.pop_front();
    std::cout << "After pop_front():\n";
    list.print();
    std::cout << std::endl;
    std::cout << "Testing duplicate():\n";
    List copy;
    list.duplicate(copy);
    std::cout << "Original List:\n";
    list.print();
    std::cout << "Copied List:\n";
    copy.print();
    std::cout << std::endl;
    std::cout << "Testing empty():\n";
    List emptyList;
    std::cout << "emptyList.empty(): " << emptyList.empty() << "\n";
    emptyList.push_back(Flight("Qatar", 22));
    std::cout << "After pushing into emptyList:\n";
    emptyList.front().print();
    std::cout << std::endl;

    std::cout << "==================== Phase III Testing ====================\n";
    std::cout << "\n==================== Testing Size Tracking ====================\n";
    List sizeTestList;
    std::cout << "Initial size of empty list: " << sizeTestList.getSize() << "\n";
    std::cout << "\nPushing 3 flights to front...\n";
    sizeTestList.push_front(Flight("United", 100));
    std::cout << "After first push_front: " << sizeTestList.getSize() << "\n";
    sizeTestList.push_front(Flight("Delta", 200));
    std::cout << "After second push_front: " << sizeTestList.getSize() << "\n";
    sizeTestList.push_front(Flight("Southwest", 300));
    std::cout << "After third push_front: " << sizeTestList.getSize() << "\n";
    std::cout << "\nPushing 2 flights to back...\n";
    sizeTestList.push_back(Flight("American", 400));
    std::cout << "After first push_back: " << sizeTestList.getSize() << "\n";
    sizeTestList.push_back(Flight("JetBlue", 500));
    std::cout << "After second push_back: " << sizeTestList.getSize() << "\n";
    std::cout << "\nRemoving 2 flights from front...\n";
    sizeTestList.pop_front();
    std::cout << "After first pop_front: " << sizeTestList.getSize() << "\n";
    sizeTestList.pop_front();
    std::cout << "After second pop_front: " << sizeTestList.getSize() << "\n";
    std::cout << "\nRemoving 1 flight from back...\n";
    sizeTestList.pop_back();
    std::cout << "After pop_back: " << sizeTestList.getSize() << "\n";
    std::cout << "\nInserting 2 flights into list...\n";
    Iterator itSize = sizeTestList.begin();
    sizeTestList.insert(itSize, Flight("InsertTest1", 250));
    std::cout << "After first insert: " << sizeTestList.getSize() << "\n";
    itSize = sizeTestList.begin();
    sizeTestList.insert(itSize, Flight("InsertTest2", 260));
    std::cout << "After second insert: " << sizeTestList.getSize() << "\n";
    std::cout << "\nErasing 1 flight from list...\n";
    Iterator itErase = sizeTestList.find(Flight("InsertTest1", 250));
    if (itErase.hasNext()) {
        sizeTestList.erase(itErase);
        std::cout << "After erase: " << sizeTestList.getSize() << "\n";
    }
    std::cout << "\nList contents:\n";
    sizeTestList.print();
    std::cout << "\nTesting duplicate() with size tracking...\n";
    List duplicateTest;
    std::cout << "Original list size: " << sizeTestList.getSize() << "\n";
    sizeTestList.duplicate(duplicateTest);
    std::cout << "Duplicated list size: " << duplicateTest.getSize() << "\n";

    //  Soe Kaythi
    std::cout << "\n\n==================== Testing clear() ====================\n";
    List list1;
    std::cout << "Creating list with 5 flights:\n";
    list1.push_back(Flight("Delta", 300));
    list1.push_back(Flight("United", 240));
    list1.push_back(Flight("American", 180));
    list1.push_back(Flight("Southwest", 360));
    list1.push_back(Flight("JetBlue", 330));
    std::cout << "List size: " << list1.getSize() << "\n";
    list1.print();
    std::cout << std::endl;
    std::cout << "Calling clear()...\n";
    list1.clear();
    std::cout << "List size after clear: " << list1.getSize() << "\n";
    std::cout << std::endl;

    std::cout << "==================== Testing merge() ====================\n";
    List s1, s2, result;
    std::cout << "Creating sorted list 1:\n";
    s1.push_back(Flight("Delta", 6));
    s1.push_back(Flight("United", 9));
    s1.push_back(Flight("Southwest", 15));
    s1.print();
    std::cout << std::endl;
    std::cout << "Creating sorted list 2:\n";
    s2.push_back(Flight("American", 7));
    s2.push_back(Flight("JetBlue", 12));
    s2.push_back(Flight("Emirates", 20));
    s2.print();
    std::cout << std::endl;
    std::cout << "Merging lists (ascending order)...\n";
    List::merge(s1, s2, result, true);
    std::cout << "Merged result:\n";
    result.print();
    std::cout << "Result size: " << result.getSize() << "\n";
    std::cout << std::endl;

    std::cout << "==================== Testing mergeSort() ====================\n";
    List unsorted;
    std::cout << "Creating unsorted list:\n";
    unsorted.push_back(Flight("Delta", 15));
    unsorted.push_back(Flight("United", 6));
    unsorted.push_back(Flight("American", 22));
    unsorted.push_back(Flight("Southwest", 9));
    unsorted.push_back(Flight("JetBlue", 12));
    unsorted.print();
    std::cout << std::endl;
    std::cout << "Sorting ASCENDING:\n";
    List::mergeSort(unsorted, true);
    unsorted.print();
    std::cout << std::endl;
    std::cout << "Sorting DESCENDING:\n";
    List::mergeSort(unsorted, false);
    unsorted.print();
    std::cout << std::endl;

    std::cout << "==================== Testing reverse() ====================\n";
    List reverseList;
    std::cout << "Creating list:\n";
    reverseList.push_back(Flight("Singapore Airline", 100));
    reverseList.push_back(Flight("China Airline", 200));
    reverseList.push_back(Flight("Japan Airline", 400));
    reverseList.push_back(Flight("Ethiopian Airline", 300));
    reverseList.push_back(Flight("Malaysia Airline", 500));
    reverseList.print();
    std::cout << std::endl;
    std::cout << "After reverse():\n";
    List::reverse(reverseList);
    reverseList.print();
    std::cout << std::endl;

    return 0;
}

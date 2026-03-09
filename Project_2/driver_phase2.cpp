// Ahmad Karim
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include "node.h"
#include "list.h"
#include "iterator.h"
#include "flight.h"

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
    
    return 0;
}
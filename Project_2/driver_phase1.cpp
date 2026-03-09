//Ahmad Karim
#include <iostream>
#include "node.h"
#include "list.h"
#include "iterator.h"

int main(){
    std::cout << std::endl;
    List list;     
    std::cout << "PUSH FRONT/BACK\n";           
    list.push_front(400);    
    list.push_front(200);  
    list.push_front(100);
    list.push_back(600);  
    list.push_back(800); 
    list.push_back(1000);
    list.push_back(1200);     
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
    std::cout << list.front() << "\n";       
    std::cout << list.back() << "\n";
    list.print();       
    std::cout << "\nFIND/INSERT\n";             
    it = list.find(200);
    std::cout << "Insert 100 before " 
              << it.getData() << "\n";          
    it = list.insert(it, 100);
    std::cout << "Returned Iterator: " 
              << it.getData() << "\n";          
    it = list.find(400);   
    it = list.insert(it, 300);                
    list.print();
    list.printRev();        
    std::cout << "\nFIND/ERASE\n";              
    it = list.find(100);
    std::cout << "Erase 100 " << "\n";        
    it = list.erase(it);
    std::cout << "Returned Iterator: " 
              << it.getData() << "\n";          
    it = list.find(300);   
    it = list.erase(it);                       
    it = list.find(800);   
    it = list.erase(it);                       
    list.print();
    list.printRev();       
    std::cout << "\nCOPY\n";                    
    List list_copy;
    list.duplicate(list_copy);                 
    it = list.find(200);                       
    list.erase(it);                              
    list.print();
    list_copy.print();                              
    std::cout << std::endl;
    
    return 0;
}
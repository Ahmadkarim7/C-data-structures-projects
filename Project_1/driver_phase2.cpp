//  Soe Kaythi

#include <iostream>
#include "charArray.h"
#include "Files.h"

int main(){
    CharArray arr;
    read(arr);
    arr.print();
    arr.empty();
    arr.size();
    arr.maxSize();
    arr.push_back('H');
    arr.push_back('e');
    arr.push_back('l');
    arr.push_back('l');
    arr.push_back('o');
    arr.size();
    arr.maxSize();
    arr.print();
    arr.push_back('!');
    arr.size();
    arr.maxSize();
    arr.print();
    arr.reserve(20);
    arr.maxSize();
    arr.reserve(15);
    arr.maxSize();
    arr.clear();
    arr.size();
    arr.maxSize();
    arr.empty();
    arr.push_back('A');
    arr.push_back('B');
    arr.push_back('C');
    arr.print();
    arr.clear();
    arr.empty();
    arr.sortedInsert('d');
    arr.sortedInsert('b');
    arr.sortedInsert('f');
    arr.sortedInsert('a');
    arr.print();
    std::cout << arr.at(2) << std::endl; 
    arr.erase(2);
    arr.print();    
    arr.pop_back();
    arr.print();   
    arr.resize(6);
    arr.print();
    return 0;
}
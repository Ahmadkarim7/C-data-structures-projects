// Shemar Harris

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
    std::cout << "testing push_back function";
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
    return 0;
}
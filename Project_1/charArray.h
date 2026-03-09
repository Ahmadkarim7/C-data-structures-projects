#ifndef CHARARRAY_H
#define CHARARRAY_H
#include <iostream>
#include <cassert>

// Ahmad Adil Karim
class CharArray{   
private:
    int maxValues;
    int numValues;
    char *data;    
public:
    CharArray();
    CharArray(int maxSize);
    ~CharArray();
    bool empty();
    int size();
    int maxSize();
    void reserve(int n);
    void clear();
    void push_back(char value);
    void print();

    // Soe Kaythi
    char& at(int index);
    void resize(int n);           
    void pop_back();              
    void sortedInsert(char value);
    void erase(int index); 
};
#endif
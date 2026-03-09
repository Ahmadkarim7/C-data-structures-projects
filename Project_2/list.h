//Phase 1 file seperation done by Ahmad
#ifndef LIST_H
#define LIST_H
#include <iostream>

#include "node.h"
#include "iterator.h"

class List {
private:
    Node *head;   
    Node *tail;   
    int size;     
    friend class Iterator;
public:
    List();
    ~List();
    Iterator begin();
    Iterator end();
    Iterator rbegin();
    Iterator rend();
    bool empty();
    Flight& front();
    Flight& back();
    void push_front(const Flight &d);
    void push_back(const Flight &d);
    void pop_front();
    void pop_back();
    Iterator insert(Iterator it, const Flight &d);
    Iterator erase(Iterator it);
    void print();
    void printRev();
    void duplicate(List &b);
    Iterator find(const Flight &d);
    int getSize() const;
    // Ahmad Karim
    void clear();                                     
    static void merge(List &s1, List &s2, List &list, bool comparator);    
    static void mergeSort(List &list, bool comparator);
    static void reverse(List &list);  
};

#endif


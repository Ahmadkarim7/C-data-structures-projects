//Phase 1 file seperation done by Ahmad
#include <cassert>
#include <iostream>
#include "flight.h"
#include "list.h"

List::List(): head(nullptr), tail(nullptr), size(0) {}
List::~List() {
    Node *n = head;
    Node *backup = nullptr;
    while(n != nullptr) {
        backup = n;
        n = n->next;
        delete backup;
    }
}
// Ahmad Karim
void List::clear() {
    Node *n = head;
    Node *backup = nullptr;
    while(n != nullptr) {
        backup = n;      
        n = n->next;      
        delete backup;    
    }
    head = nullptr;
    tail = nullptr;
    size = 0;
}
Iterator List::begin() {
    return Iterator(head);
}
Iterator List::end() {
    return Iterator(nullptr);
}
Iterator List::rbegin() {
    return Iterator(tail);
}
Iterator List::rend() {
    return Iterator(nullptr);
}
bool List::empty() {
    if(head == nullptr) {
        return true;
    } else {
        return false;
    }
}
Flight& List::front() {
    return head->data;
}
Flight& List::back() {
    return tail->data;
}
void List::push_front(const Flight &d) {
    Node *n = new Node(d);      
    if( empty() ) {             
        head = tail = n;
    } else {
        n->next = head;         
        head->prev = n;         
        head = n;               
    }
    size++;
}
void List::push_back(const Flight &d) {
    if( empty() ) {           
        push_front(d);
        return;
    }
    Node *n = new Node(d);      
    n->prev = tail;             
    tail->next = n;             
    tail = n;                   
    size++;
}
void List::pop_front() {
    if( empty() ) {            
        return;
    }
    Node *n = head;             
    head = head->next;          

    if(head == nullptr) {       
        tail = nullptr;
    } else {
        head->prev = nullptr;   
    }
    delete n;                   
    if(size > 0) size--;
}
void List::pop_back() {
    if( empty() ) {            
        return;
    }
    Node *n = tail;             
    tail = tail->prev;          
    if(tail == nullptr) {       
        head = nullptr;
    } else {                    
        tail->next = nullptr;
    }
    delete n;                  
    if(size > 0) size--;
}
Iterator List::insert(Iterator it, const Flight &d) {
    if( empty() || it.current == nullptr ) { 
        return it;
    }
    Node *n = new Node(d);                  
    n->next = it.current;                 
    n->prev = it.current->prev;             
    it.current->prev = n;                    

    if(n->prev == nullptr) {             
        head = n;
    } else {                                
        n->prev->next = n;                   
    }
    size++;
    return Iterator(n);                      
}
Iterator List::erase(Iterator it) {
    if( empty() || it.current == nullptr ) {
        return it;                          
    } else if( it.current == head ) {       
        pop_front();
        return begin();
    } else if( it.current == tail ) {      
        pop_back();
        return Iterator(nullptr);
    }
    Node *n = it.current->next;              
    it.current->prev->next = it.current->next;  
    it.current->next->prev = it.current->prev; 
    delete it.current;                      
    if(size > 0) size--;
    return Iterator(n);                      
}
void List::print() {
    Iterator itr = begin();                  
    while( itr.hasNext() ) {                 
        itr.getData().print();               
        itr.next();                          
    }
    std::cout << "\n";
}
void List::printRev() {
    Iterator itr = rbegin();                 
    while( itr.hasPrev() ) {                 
        itr.getData().print();              
        itr.prev();                         
    }
    std::cout << "\n";
}
void List::duplicate(List &b) {
    Iterator itr = begin();                  
    while( itr.hasNext() ) {                 
        b.push_back( itr.getData() );        
        itr.next();                         
    }
}
Iterator List::find(const Flight &d) {
    Iterator itr = begin();                
    while( itr.hasNext() ) {                 
        if( equivalent( itr.getData(), d ) ) {  
            return itr;                      
        }
        itr.next();                          
    }
    return Iterator(nullptr);              
}
int List::getSize() const {
    return size;
}
// Ahmad Karim
void List::merge(List &s1, List &s2, List &list, bool comparator) {
    list.clear();   
    while(!s1.empty() && !s2.empty()) {       
        if(compare(s1.front(), s2.front(), comparator)) {
            list.push_back(s1.front());
            s1.pop_front();
        } else {
            list.push_back(s2.front());
            s2.pop_front();
        }
    }    
    while(!s1.empty()) {
        list.push_back(s1.front());
        s1.pop_front();
    }    
    while(!s2.empty()) {
        list.push_back(s2.front());
        s2.pop_front();
    }
}
void List::mergeSort(List &list, bool comparator) {
    if(list.empty()) return;
    Iterator it = list.begin();
    it.next();
    if(!it.hasNext()) return;        
    List s1;
    List s2;  
    int size = 0;
    Iterator countIt = list.begin();
    while(countIt.hasNext()) {
        size++;
        countIt.next();
    }    
    for(int i = 0; i < size/2; i++) {
        s1.push_back(list.front());
        list.pop_front();
    }   
    while(!list.empty()) {
        s2.push_back(list.front());
        list.pop_front();
    }  
    mergeSort(s1, comparator);
    mergeSort(s2, comparator);   
    merge(s1, s2, list, comparator);
}
// Soe Kaythi
void List::reverse(List &list) {
    if(list.empty()) return;
    Node* current = list.head;
    Node* prev = nullptr;
    Node* temp = nullptr;    
    while(current != nullptr) {
        temp = current->next;
        current->next = prev;
        current->prev = temp;  
        prev = current;
        current = temp;
    }    
    list.tail = list.head;
    list.head = prev;
}


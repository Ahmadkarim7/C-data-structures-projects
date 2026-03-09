//Phase 1 file seperation done by Ahmad
#ifndef ITERATOR_H
#define ITERATOR_H
#include <iostream>
#include "flight.h"

class Node;
class List;
class Iterator {
private:
    friend class List;
    Node *current; 
public:
    Iterator(Node *n);
    void next();
    void prev();
    bool hasNext();
    bool hasPrev();
    Flight& getData();
};

#endif
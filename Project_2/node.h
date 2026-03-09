//Phase 1 file seperation done by Ahmad
#ifndef NODE_H
#define NODE_H
#include <iostream>
#include "flight.h"

class List;
class Iterator;
class Node {
private:
    Flight data;
    Node *next;
    Node *prev;
    friend class List;
    friend class Iterator;
public:
    Node();
    Node(const Flight &d);
};

#endif
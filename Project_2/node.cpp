//Phase 1 file seperation done by Ahmad
#include "node.h"
Node::Node(): data(Flight()), next(nullptr), prev(nullptr) {}

Node::Node(const Flight &d): data(d), next(nullptr), prev(nullptr) {}
//Phase 1 file seperation done by Ahmad
#include "iterator.h"
#include "node.h"

Iterator::Iterator(Node *n): current(n) {
}
void Iterator::next() {
    current = current->next;
}
void Iterator::prev() {
    current = current->prev;
}
bool Iterator::hasNext() {
    if(current != nullptr) {
        return true;
    } else {
        return false;
    }
}
bool Iterator::hasPrev() {
    if(current != nullptr) {
        return true;
    } else {
        return false;
    }
}
Flight& Iterator::getData() {
    return current->data;
}

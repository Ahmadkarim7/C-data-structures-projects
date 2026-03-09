#include "charArray.h"

// Ahmad Karim
CharArray::CharArray() : maxValues(5), numValues(0), data(new char[maxValues]{}) {}

CharArray::~CharArray() {
    delete [] data;
}
bool CharArray::empty() {
    if (numValues == 0) {
        return true;
    } else {
        return false;
    }
}
int CharArray::size() {
    return numValues;
}
int CharArray::maxSize() {
    return maxValues;
}

// Soe Kaythi
void CharArray::reserve(int n){
    if (n <= maxValues){
        return;
    }
    char* newData = new char[n];
    for(int i = 0; i < numValues; i++){
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    maxValues = n;
}
void CharArray::clear() {
    numValues = 0;
    delete[] data;
    maxValues = 5; 
    data = new char[maxValues]{};
}
void CharArray::push_back(char value) {
    if (numValues >= maxValues) {
        reserve(maxValues * 2);
    }
    data[numValues] = value;
    numValues++;
}
void CharArray::print() {
    for (int i = 0; i < numValues; i++) {
        std::cout << data[i];
        if (i < numValues - 1) {
            std::cout << " "; 
        }
    }
    std::cout << std::endl;
}

// Shemar Harris 
char& CharArray::at(int index) {
    assert(index >= 0 && index < numValues && "CharArray::at - index out of range");
    return data[index];
}

// Ahmad Karim
void CharArray::resize(int n) {  
    assert(n >= 0);
    if (n == numValues) return;

    if (n > numValues) {
        if (n > maxValues) {
            reserve(maxValues * 2); 
        }
        for (int i = numValues; i < n; ++i) {
            data[i] = '\0';        
        }
    } else {
        for (int i = n; i < numValues; ++i) {
            data[i] = '\0';
        }
    }
    numValues = n;
}
void CharArray::pop_back() {     
    if (numValues == 0) return;
    --numValues;
}
void CharArray::sortedInsert(char value) {
    if (numValues == maxValues) {
        reserve(maxValues * 2);
    }
    int i = numValues - 1;
    while (i >= 0 && data[i] > value) {
        data[i + 1] = data[i];
        --i;
    }
    data[i + 1] = value;
    ++numValues;
}
void CharArray::erase(int index) {
    assert(index >= 0 && index < numValues);
    for (int i = index; i < numValues - 1; ++i) {
        data[i] = data[i + 1];
    }
    --numValues;
}

// Soe Kaythi

#include "algorithms.h"

bool isPartOf(CharArray& A, CharArray& B) {
    if (A.size() > B.size()) {
        return false;
    }
    if (A.size() == 0) {
        return true;
    }
    int startIndex = -1;
    for (int i = 0; i < B.size(); i++) {
        if (B.at(i) == A.at(0))  {
            startIndex = i;
            break;
        }
    }
    if (startIndex == -1) {
        return false;
    }
    for (int i = 0; i < A.size(); i++) {
        int bIndex = startIndex + i;
        if (bIndex >= B.size()) {
            return false;
        }
        if (A.at(i) != B.at(bIndex)){
            return false;
        }
    }
    return true;
}

CharArray* commonValues(CharArray& A, CharArray& B) {
    CharArray* C = new CharArray();
    int I1 = 0;
    int I2 = 0;
    while (I1 < A.size() && I2 < B.size()) {
        if (A.at(I1) == B.at(I2)) {
            C->push_back(A.at(I1));
            I1++;
            I2++;
        } else if (A.at(I1) > B.at(I2)) {
            I2++;
        } else {
            I1++;
        }
    }
    return C;
}
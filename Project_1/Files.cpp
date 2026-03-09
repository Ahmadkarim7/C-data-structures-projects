// Shemar Harris

#include "Files.h"

void read(CharArray& data) {
    std::ifstream file("data.csv");
    if (!file.is_open()) {
        return;
    }
    data.clear();  
    char ch;
    while (file.get(ch)) {    
        if (ch != ' ' && ch != ',' && ch != '\n' && ch != '\r') {
            data.push_back(ch);
        }
    }
    file.close();
}

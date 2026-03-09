// Ahmad Karim

#ifndef FILES_H
#define FILES_H

#include <fstream>
#include <sstream>
#include <vector>
#include <iostream>
#include "customer.h"
#include "food.h"

void readCustomer(std::vector<Customer*> &customers) {
    std::ifstream file("customer.csv");
    std::string line, temp;
    while (std::getline(file, line)) {
        std::stringstream parser(line);
        int id, maxFoods;
        std::string name;
        std::getline(parser, temp, ',');
        id = std::stoi(temp);
        std::getline(parser, name, ',');
        std::getline(parser, temp, ',');
        maxFoods = std::stoi(temp);
        Customer *c = new Customer(name, id, maxFoods);
        customers.push_back(c);
    }
    file.close();
}
void readFood(std::vector<Food*> &foods) {
    std::ifstream file("food.csv");
    std::string line, temp;
    while (std::getline(file, line)) {
        std::stringstream parser(line);
        int id;
        std::string type;
        std::getline(parser, temp, ',');
        id = std::stoi(temp);
        std::getline(parser, type, ',');
        Food *f = new Food(type, id);
        foods.push_back(f);
    }
    file.close();
}
template<typename T>
void print(std::vector<T*> &vec) {
    std::cout << std::endl;
    typename std::vector<T*>::iterator it = vec.begin();
    while (it != vec.end()) {
        std::cout << **it << std::endl;
        ++it;
    }
    std::cout << std::endl;
}
template<typename T>
void clear(std::vector<T*> &vec) {
    typename std::vector<T*>::iterator it = vec.begin();
    while (it != vec.end()) {
        delete *it;
        it = vec.erase(it);
    }
    vec.clear();
}
#endif

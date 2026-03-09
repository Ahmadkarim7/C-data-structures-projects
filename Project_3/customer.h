// Shemar Harris

#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>
#include <string>
#include <vector>

class Food;
class Customer {
private:
    std::string name;
    int id;
    int maxFoods;
    std::vector<Food*> foods;
public:
    Customer();
    Customer(const std::string &name, int id, int maxFoods);
    std::string getName() const;
    int getId() const;
    int getMaxFoods() const;
    void setName(const std::string &name);
    void setId(int id);
    void setMaxFoods(int maxFoods); 
    void display() const;
    std::vector<Food*>& getFoods();
    int getNumFoods() const;
    bool isFull() const;
    void overbook();
    void clear();
    void orderFood(Food* food);
    void returnFood(Food* food);
    bool operator==(const Customer &other) const;
    friend std::ostream& operator<<(std::ostream &os, const Customer &c);
};
#endif
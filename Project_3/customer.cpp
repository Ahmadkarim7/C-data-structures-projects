// Shemar Harris

#include "customer.h"
#include "food.h"
#include <iostream>
#include <algorithm>

Customer::Customer()
    : name(""), id(0), maxFoods(0), foods() {}
Customer::Customer(const std::string &name, int id, int maxFoods)
    : name(name), id(id), maxFoods(maxFoods), foods() {}
std::string Customer::getName() const { return name; }
int Customer::getId() const { return id; }
int Customer::getMaxFoods() const { return maxFoods; }
void Customer::setName(const std::string &n) { name = n; }
void Customer::setId(int i) { id = i; }
void Customer::setMaxFoods(int m) { maxFoods = m; }
// Soe Kaythi
void Customer::display() const {
    std::cout << "\nCustomer: " << name << " (ID: " << id << ")\n";
    std::cout << "Ordered Foods:\n";
    if (foods.empty()) {
        std::cout << "  No foods ordered yet.\n";
    } else {
        for (const auto& food : foods) {
            std::cout << "  - " << *food << "\n";
        }
    }
}
std::vector<Food*>& Customer::getFoods() {
    return foods;
}
int Customer::getNumFoods() const {
    return foods.size();
}
bool Customer::isFull() const {
    return foods.size() >= maxFoods;
}
void Customer::overbook() {
    maxFoods++;
}
void Customer::clear() {
    for (auto it = foods.begin(); it != foods.end(); ++it) {
        (*it)->removeCustomer(this);
    }
    foods.clear();
}
void Customer::orderFood(Food* food) {
    if (!isFull()) {
        auto it = foods.begin();
        while (it != foods.end()) {
            if (*it == food) {
                return;
            }
            ++it;
        }
        foods.push_back(food);
        food->addCustomer(this);
    }
}
void Customer::returnFood(Food* food) {
    auto it = foods.begin();
    while (it != foods.end()) {
        if (*it == food) {
            foods.erase(it);
            food->removeCustomer(this);
            return;
        }
        ++it;
    }
}
bool Customer::operator==(const Customer &other) const {
    return this->id == other.id;
}
std::ostream& operator<<(std::ostream &os, const Customer &c) {
    os << "Customer[ID=" << c.id
       << ", Name='" << c.name << "', MaxFoods=" << c.maxFoods << "]";
    return os;
}
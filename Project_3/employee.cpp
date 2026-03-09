// Soe Kaythi
#include "employee.h"
#include "customer.h"

std::vector<Food*>::iterator Employee::findFood(std::vector<Food*>& foods, int id) {
    for (auto it = foods.begin(); it != foods.end(); ++it) {
        if ((*it)->getId() == id) {
            return it;
        }
    }
    return foods.end();
}
void Employee::createFood(std::vector<Food*>& foods, const std::string& type, int id) {
    Food* newFood = new Food(type, id);
    foods.push_back(newFood);
}
bool Employee::removeFood(std::vector<Food*>& foods, Food* food) {
    auto it = foods.begin();
    while (it != foods.end()) {
        if (*it == food) {
            (*it)->cancelFood();
            delete *it;
            foods.erase(it);
            return true;
        }
        ++it;
    }
    return false;
}
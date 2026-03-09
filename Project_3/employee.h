// Soe Kaythi

#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <vector>
#include "food.h"

class Employee {
public:
    static std::vector<Food*>::iterator findFood(std::vector<Food*>& foods, int id);
    static void createFood(std::vector<Food*>& foods, const std::string& type, int id);
    static bool removeFood(std::vector<Food*>& foods, Food* food);
};
#endif
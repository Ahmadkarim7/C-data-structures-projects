// Soe Kaythi

#ifndef EMPLOYEEUI_H
#define EMPLOYEEUI_H

#include "UserInterface.h"
#include "customer.h"
#include "food.h"
#include <vector>

class EmployeeUI : public UserInterface {
public:
    EmployeeUI();
    virtual void menu(std::vector<Customer*>& customers,
                      std::vector<Food*>& foods) const override;
    static void createFood(std::vector<Food*>& foods);
    static void removeFood(std::vector<Food*>& foods, std::vector<Food*>::iterator foodIt);
};
#endif
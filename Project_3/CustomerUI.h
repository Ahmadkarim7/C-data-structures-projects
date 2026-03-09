// Shemar Harris
#ifndef CUSTOMERUI_H
#define CUSTOMERUI_H

#include "UserInterface.h"
#include "customer.h"
#include "food.h"
#include <vector>

class CustomerUI : public UserInterface {
public:
    CustomerUI();
    virtual void menu(std::vector<Customer*> &customers,
                      std::vector<Food*> &foods) const override;    
    static void orderFood(std::vector<Customer*>::iterator custIt,
                          std::vector<Food*> &foods,
                          std::vector<Food*>::iterator foodIt);    
    static void returnFood(std::vector<Customer*>::iterator custIt,
                           std::vector<Food*>::iterator foodIt);
};
#endif
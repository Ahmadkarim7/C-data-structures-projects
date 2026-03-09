// Ahmad Karim - CustomerUI

#include <iostream>
#include <algorithm>
#include <limits>
#include "CustomerUI.h"

CustomerUI::CustomerUI() {}
void CustomerUI::menu(std::vector<Customer*> &customers,
                      std::vector<Food*> &foods) const
{
    if (customers.empty()) {
        std::cout << "No customers available.\n";
        return;
    }
    while (true) {
        std::cout << "\n=== CUSTOMER LIST ===\n";
        display(customers);
        auto custIt = selectCustomer(customers);
        if (custIt == customers.end()) {
            std::cout << "Invalid selection.\n";
            return;
        }
        bool exitCustomerMenu = false;
        while (!exitCustomerMenu) {
            std::cout << "\nCustomer: " << (*custIt)->getName()
                      << " (ID: " << (*custIt)->getId() << ")\n";
            std::cout << "1. Display all foods\n";
            std::cout << "2. Order a food\n";
            std::cout << "3. Return a food\n";
            std::cout << "4. Show my booked foods\n";
            std::cout << "5. Switch customer\n";
            std::cout << "6. Exit to main menu\n";
            std::cout << "Enter choice: ";
            int choice;
            std::cin >> choice;
            switch (choice) {
            case 1:
                display(foods);
                break;
            case 2: {
                auto foodIt = selectFood(foods);
                if (foodIt != foods.end()) {
                    orderFood(custIt, foods, foodIt);
                }
                break;
            }
            case 3: {
                if ((*custIt)->getFoods().empty()) {
                    std::cout << "No foods to return.\n";
                } else {
                    std::cout << "\n=== SELECT FOOD TO RETURN ===\n";
                    display((*custIt)->getFoods());
                    std::cout << "Enter food index (0-" << (*custIt)->getFoods().size() - 1 << "): ";
                    int index = getIntInput(0, (*custIt)->getFoods().size() - 1);
                    auto foodIt = (*custIt)->getFoods().begin() + index;
                    
                    auto mainFoodIt = std::find(foods.begin(), foods.end(), *foodIt);
                    returnFood(custIt, mainFoodIt);
                }
                break;
            }
            case 4:
                (*custIt)->display();
                break;
            case 5:
                exitCustomerMenu = true;
                break;
            case 6:
                return;
            default:
                std::cout << "Invalid choice. Try again.\n";
            }
        }
    }
}
// Soe Kaythi - orderFood, returnFood functions
void CustomerUI::orderFood(std::vector<Customer*>::iterator custIt,
                           std::vector<Food*> &foods,
                           std::vector<Food*>::iterator foodIt)
{
    std::cout << "\n========== ORDER FOOD ==========\n";
    (*custIt)->orderFood(*foodIt);
    std::cout << "Order successful!\n";
    std::cout << (*custIt)->getName() << " has ordered " 
              << (*foodIt)->getType() << "\n";
    std::cout << "================================\n";
}
void CustomerUI::returnFood(std::vector<Customer*>::iterator custIt,
                            std::vector<Food*>::iterator foodIt)
{
    std::cout << "\n========== RETURN FOOD ==========\n";
    (*custIt)->returnFood(*foodIt);
    std::cout << "Return successful!\n";
    std::cout << (*custIt)->getName() << " has returned " 
              << (*foodIt)->getType() << "\n";
    std::cout << "==================================\n";
}
// Soe Kaythi

#include "EmployeeUI.h"
#include "employee.h"
#include <iostream>
#include <limits>

EmployeeUI::EmployeeUI() {
}
void EmployeeUI::menu(std::vector<Customer*>& customers,
                      std::vector<Food*>& foods) const {
    int choice = 0;
    while (choice != 6) {
        std::cout << "\n========== EMPLOYEE MENU ==========\n";
        std::cout << "1. Display all foods\n";
        std::cout << "2. Display all customers\n";
        std::cout << "3. Add a food\n";
        std::cout << "4. Remove a food\n";
        std::cout << "5. Select a food and display its customers\n";
        std::cout << "6. Exit (return to main menu)\n";
        std::cout << "===================================\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        switch (choice) {
            case 1:
                std::cout << "\n========== ALL FOODS ==========\n";
                if (foods.empty()) {
                    std::cout << "No foods available in the system.\n";
                } else {
                    display(foods);
                }
                std::cout << "================================\n";
                break;   
            case 2:
                std::cout << "\n========== ALL CUSTOMERS ==========\n";
                if (customers.empty()) {
                    std::cout << "No customers in the system.\n";
                } else {
                    display(customers);
                }
                std::cout << "====================================\n";
                break;    
            case 3:
                createFood(foods);
                break;   
            case 4: {
                std::cout << "\n========== REMOVE FOOD ==========\n";
                if (foods.empty()) {
                    std::cout << "No foods available to remove.\n";
                } else {
                    auto foodIt = selectFood(foods);
                    if (foodIt != foods.end()) {
                        removeFood(foods, foodIt);
                    } else {
                        std::cout << "Food selection cancelled.\n";
                    }
                }
                std::cout << "==================================\n";
                break;
            }    
            case 5: {
                std::cout << "\n========== FOOD'S CUSTOMERS ==========\n";
                if (foods.empty()) {
                    std::cout << "No foods available.\n";
                } else {
                    auto foodIt = selectFood(foods);
                    if (foodIt != foods.end()) {
                        (*foodIt)->display();
                    } else {
                        std::cout << "Food selection cancelled.\n";
                    }
                }
                std::cout << "=======================================\n";
                break;
            }    
            case 6:
                std::cout << "Returning to main menu...\n";
                break;   
            default:
                std::cout << "Invalid choice. Please select 1-6.\n";
        }
    }
}
void EmployeeUI::createFood(std::vector<Food*>& foods) {
    std::cout << "\n========== ADD FOOD ==========\n";
    std::string type;
    int id;
    std::cout << "Enter food type: ";
    std::cin.ignore();
    std::getline(std::cin, type);
    std::cout << "Enter food ID: ";
    std::cin >> id;
    Employee::createFood(foods, type, id);
    std::cout << "Food added successfully!\n";
    std::cout << "==============================\n";
}
void EmployeeUI::removeFood(std::vector<Food*>& foods, std::vector<Food*>::iterator foodIt) {
    std::cout << "Removing food: " << (*foodIt)->getType() << "\n";
    if (Employee::removeFood(foods, *foodIt)) {
        std::cout << "Food removed successfully!\n";
    } else {
        std::cout << "Failed to remove food.\n";
    }
}
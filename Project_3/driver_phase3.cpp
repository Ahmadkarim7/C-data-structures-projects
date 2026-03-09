// Soe Kaythi

#include <iostream>
#include <vector>
#include "customer.h"
#include "food.h"
#include "employee.h"
#include "files.h"
#include "UserInterface.h"
#include "CustomerUI.h"
#include "EmployeeUI.h"

int main() 
{   
    std::cout << std::endl;
    std::vector<Customer*> customers;
    std::vector<Food*> foods;
    std::vector<Customer*>::iterator custIt;
    std::vector<Food*>::iterator foodIt;
    std::cout << "Reading customers from customer.csv...\n";
    readCustomer(customers);
    std::cout << "Reading foods from food.csv...\n\n";
    readFood(foods);
    std::cout << "=== TESTING CUSTOMER CONTAINER ===\n\n";
    std::cout << "Printing customers (iterator for loop):\n";
    for(custIt = customers.begin(); custIt != customers.end(); ++custIt) {
        std::cout << **custIt << "\n";
    }
    std::cout << "\n";
    std::cout << "Testing Customer accessors:\n";
    if(!customers.empty()) {
        std::cout << "First Customer Name: " << customers[0]->getName() << "\n";
        std::cout << "First Customer ID: " << customers[0]->getId() << "\n";
        std::cout << "First Customer MaxFoods: " << customers[0]->getMaxFoods() << "\n";
    }
    std::cout << "\n";
    std::cout << "Testing Customer mutators:\n";
    if(!customers.empty()) {
        customers[0]->setName("Gojo Satoru");
        customers[0]->setMaxFoods(10);
        std::cout << "After mutation - Name: " << customers[0]->getName() 
                  << ", MaxFoods: " << customers[0]->getMaxFoods() << "\n";
    }
    std::cout << "\n";
    std::cout << "Testing Customer equality operator (operator==):\n";
    if(customers.size() >= 2) {
        if(*(customers[0]) == *(customers[1])) {
            std::cout << "Customers are equal\n";
        } else {
            std::cout << "Customers are different (IDs don't match)\n";
        }
    }
    std::cout << "\n";
    std::cout << "=== TESTING FOOD CONTAINER ===\n\n";
    std::cout << "Printing foods (iterator for loop):\n";
    for(foodIt = foods.begin(); foodIt != foods.end(); ++foodIt) {
        std::cout << **foodIt << "\n";
    }
    std::cout << "\n";
    std::cout << "Testing Food accessors:\n";
    if(!foods.empty()) {
        std::cout << "First Food Type: " << foods[0]->getType() << "\n";
        std::cout << "First Food ID: " << foods[0]->getId() << "\n";
    }
    std::cout << "\n";
    std::cout << "Testing Food mutators:\n";
    if(!foods.empty()) {
        foods[0]->setType("Deluxe Pizza");
        foods[0]->setId(999);
        std::cout << "After mutation - Type: " << foods[0]->getType() 
                  << ", ID: " << foods[0]->getId() << "\n";
    }
    std::cout << "\n";
    std::cout << "Testing Food equality operator (operator==):\n";
    if(foods.size() >= 2) {
        if(*(foods[0]) == *(foods[1])) {
            std::cout << "Foods are equal\n";
        } else {
            std::cout << "Foods are different (IDs don't match)\n";
        }
    }
    std::cout << "\n";
    std::cout << "Testing Food clear() method:\n";
    if(!foods.empty()) {
        foods[0]->clear();
        std::cout << "Called clear() on first food object\n";
    }
    std::cout << "\n";
    std::cout << "=== TESTING ORDERING SIMULATION ===\n\n";
    std::cout << "Simulating order process:\n";
    if(!customers.empty() && !foods.empty()) {
        std::cout << "Customer '" << customers[0]->getName() 
                  << "' orders food\n";
        int orderCount = 0;
        for(foodIt = foods.begin(); foodIt != foods.end() && orderCount < customers[0]->getMaxFoods(); ++foodIt) {
            customers[0]->orderFood(*foodIt);
            orderCount++;
        }
        std::cout << "Customer has ordered " << customers[0]->getNumFoods() << " foods\n";
    }
    std::cout << "\n";
    std::cout << "=== PHASE III: USER INTERFACE TESTING ===\n\n";
    CustomerUI customerUI;
    EmployeeUI employeeUI;
    int mainChoice = 0;
    while (mainChoice != 3) {
        std::cout << "\n========================================\n";
        std::cout << "       MAIN MENU - PHASE III TEST       \n";
        std::cout << "========================================\n";
        std::cout << "1. Customer Interface (CustomerUI)\n";
        std::cout << "2. Employee Interface (EmployeeUI)\n";
        std::cout << "3. Exit Program\n";
        std::cout << "========================================\n";
        std::cout << "Enter your choice: ";
        std::cin >> mainChoice;
        switch (mainChoice) {
            case 1:
                std::cout << "\n--- Launching Customer Interface ---\n";
                customerUI.menu(customers, foods);
                break;    
            case 2:
                std::cout << "\n--- Launching Employee Interface ---\n";
                employeeUI.menu(customers, foods);
                break;    
            case 3:
                std::cout << "\nExiting program...\n";
                break;   
            default:
                std::cout << "\nInvalid choice. Please select 1-3.\n";
        }
    }
    std::cout << "\n=== FINAL DATA STATE ===\n\n";
    std::cout << "Customers:\n";
    for (custIt = customers.begin(); custIt != customers.end(); ++custIt) {
        std::cout << **custIt << " (ordered " << (*custIt)->getNumFoods() << " foods)\n";
    }
    std::cout << "\nFoods:\n";
    for (foodIt = foods.begin(); foodIt != foods.end(); ++foodIt) {
        std::cout << **foodIt << " (" << (*foodIt)->getNumCustomers() << " customers)\n";
    }
    std::cout << "\n=== FINAL OBJECT VERIFICATION ===\n\n";
    std::cout << "All Customers:\n";
    for(custIt = customers.begin(); custIt != customers.end(); ++custIt) {
        std::cout << "  " << **custIt << "\n";
    }
    std::cout << "\n";
    std::cout << "All Foods:\n";
    for(foodIt = foods.begin(); foodIt != foods.end(); ++foodIt) {
        std::cout << "  " << **foodIt << "\n";
    }
    std::cout << "\n";
    std::cout << "=== CLEANUP DYNAMIC MEMORY ===\n\n";
    std::cout << "Deleting customers...\n";
    for(custIt = customers.begin(); custIt != customers.end(); ) {
        delete *custIt;
        custIt = customers.erase(custIt);
    }
    customers.clear();
    std::cout << "Customer container size after cleanup: " << customers.size() << "\n";
    std::cout << "\n";
    std::cout << "Deleting foods...\n";
    for(foodIt = foods.begin(); foodIt != foods.end(); ) {
        delete *foodIt;
        foodIt = foods.erase(foodIt);
    }
    foods.clear();
    std::cout << "Food container size after cleanup: " << foods.size() << "\n";
    std::cout << "\nAll dynamic memory has been freed.\n";
    std::cout << std::endl;
    return 0;
}
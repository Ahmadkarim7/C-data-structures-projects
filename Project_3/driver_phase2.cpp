// Soe Kaythi

#include <iostream>
#include "customer.h"
#include "food.h"
#include "employee.h"
#include "files.h"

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
    
    std::cout << "=== TESTING EMPLOYEE ===\n\n";
    Employee emp1("Alice Johnson");
    Employee emp2("Bob Smith");
    Employee emp3("Carol White");
    std::cout << "Created employees: " << emp1.getName() << ", " 
              << emp2.getName() << ", " << emp3.getName() << "\n\n";
    std::cout << "Testing Employee::createFood():\n";
    emp1.createFood("Pizza");
    emp1.createFood("Burger");
    emp1.createFood("Salad");
    emp1.displayOrders();
    std::cout << "\n";
    emp2.createFood("Pasta");
    emp2.createFood("Sandwich");
    emp2.displayOrders();
    std::cout << "\n";
    std::cout << "Testing Employee::removeFood() [uses findFood()]:\n";
    emp1.removeFood("Burger");
    std::cout << "After removing 'Burger':\n";
    emp1.displayOrders();
    std::cout << "\n";
    std::cout << "Testing removeFood with non-existent item:\n";
    emp1.removeFood("Taco");
    std::cout << "Attempted to remove 'Taco' (doesn't exist):\n";
    emp1.displayOrders();
    std::cout << "\n";
    
    std::cout << "=== TESTING ORDERING SIMULATION ===\n\n";
    std::cout << "Simulating order process:\n";
    if(!customers.empty() && !foods.empty()) {
        std::cout << "Customer '" << customers[0]->getName() 
                  << "' places order through Employee 3\n";
        int orderCount = 0;
        for(foodIt = foods.begin(); foodIt != foods.end() && orderCount < customers[0]->getMaxFoods(); ++foodIt) {
            emp3.createFood((*foodIt)->getType());
            orderCount++;
        }
        std::cout << "Employee 3 processed order:\n";
        emp3.displayOrders();
    }
    std::cout << "\n";
    std::cout << "Testing Employee::clear():\n";
    emp3.clear();
    std::cout << "After clearing Employee 3 orders:\n";
    emp3.displayOrders();
    std::cout << "\n";
    
    std::cout << "=== FINAL OBJECT VERIFICATION ===\n\n";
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

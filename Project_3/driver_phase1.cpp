// Soe Kaythi
#include <iostream>
#include <vector>
#include "food.h"
#include "customer.h"
#include "files.h"

int main() 
{   
    std::cout << "\n";
    std::vector<Customer*> customers;
    std::vector<Food*> foods;
    std::vector<Customer*>::iterator custIt;
    std::vector<Food*>::iterator foodIt;
    readCustomer(customers);
    readFood(foods);
    
    std::cout << "Testing Customer default constructor:\n";
    Customer *c1 = new Customer();
    std::cout << "Customer c1: " << *c1 << "\n\n";
    
    std::cout << "Testing Customer parameterized constructor:\n";
    Customer *c2 = new Customer("Alice", 100, 5);
    std::cout << "Customer c2: " << *c2 << "\n\n";
    
    std::cout << "Testing Customer accessors:\n";
    std::cout << "getName(): " << c2->getName() << "\n";
    std::cout << "getId(): " << c2->getId() << "\n";
    std::cout << "getMaxFoods(): " << c2->getMaxFoods() << "\n\n";
    
    std::cout << "Testing Customer mutators:\n";
    c1->setName("Bob");
    c1->setId(200);
    c1->setMaxFoods(10);
    std::cout << "Customer c1 after mutations: " << *c1 << "\n\n";
    
    std::cout << "Testing Customer equality operator:\n";
    Customer *c3 = new Customer("Charlie", 100, 3);
    std::cout << "c2 == c3 (same id): " << (*c2 == *c3 ? "true" : "false") << "\n";
    std::cout << "c1 == c2 (different id): " << (*c1 == *c2 ? "true" : "false") << "\n\n";
    
    std::cout << "Testing Customer printing with iterator:\n\n";
    for (custIt = customers.begin(); custIt != customers.end(); ++custIt) {
        std::cout << **custIt << "\n\n";
    }
    
    std::cout << "Testing Food default constructor:\n";
    Food *f1 = new Food();
    std::cout << "Food f1: " << *f1 << "\n\n";
    
    std::cout << "Testing Food parameterized constructor:\n";
    Food *f2 = new Food("Tacos", 300);
    std::cout << "Food f2: " << *f2 << "\n\n";
    
    std::cout << "Testing Food accessors:\n";
    std::cout << "getType(): " << f2->getType() << "\n";
    std::cout << "getId(): " << f2->getId() << "\n\n";
    
    std::cout << "Testing Food mutators:\n";
    f1->setType("Steak");
    f1->setId(400);
    std::cout << "Food f1 after mutations: " << *f1 << "\n\n";
    
    std::cout << "Testing Food equality operator:\n";
    Food *f3 = new Food("Burger", 300);
    std::cout << "f2 == f3 (same id): " << (*f2 == *f3 ? "true" : "false") << "\n";
    std::cout << "f1 == f2 (different id): " << (*f1 == *f2 ? "true" : "false") << "\n\n";
    
    std::cout << "Testing Food clear method:\n";
    f1->clear();
    std::cout << "Food f1 after clear: " << *f1 << "\n\n";
    
    std::cout << "Testing Food printing with iterator:\n";
    for (foodIt = foods.begin(); foodIt != foods.end(); ++foodIt) {
        std::cout << **foodIt << "\n\n";
    }
    
    std::cout << "Customers before clear: " << customers.size() << "\n";
    std::cout << "Foods before clear: " << foods.size() << "\n";
    customers.clear();
    foods.clear(); 
    std::cout << "Customers after clear: " << customers.size() << "\n";
    std::cout << "Foods after clear: " << foods.size() << "\n";
    
    std::cout << "\n";
    return 0;
}
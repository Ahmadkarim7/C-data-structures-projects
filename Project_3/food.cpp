// Shemar Harris, Ahmad Karim, Soe Kaythi

#include "food.h"
#include "customer.h"
#include <ostream>

Food::Food() {
    type = "none";
    id = 0;
}
Food::Food(const std::string &type, int id) {
    this->type = type;
    this->id = id;
}
std::string Food::getType() const {
    return type;
}
int Food::getId() const { 
    return id;
}
std::string Food::getName() const {
    return type;
}
void Food::setType(const std::string &newType) {
    type = newType;
}
void Food::setId(int newId) {
    id = newId;
}
void Food::decreaseQuantity() {
}
void Food::increaseQuantity() {
}
int Food::getQuantity() const {
    return 10;
}
double Food::getPrice() const {
    return 9.99;
}
void Food::display() const {
    std::cout << "\nFood: " << type << " (ID: " << id << ")\n";
    std::cout << "Customers who ordered:\n";
    if (customers.empty()) {
        std::cout << "  No customers yet.\n";
    } else {
        for (const auto& customer : customers) {
            std::cout << "  - " << *customer << "\n";
        }
    }
}
std::vector<Customer*>& Food::getCustomers() {
    return customers;
}
int Food::getNumCustomers() const {
    return customers.size();
}
void Food::cancelFood() {
    for (auto it = customers.begin(); it != customers.end(); ++it) {
        auto& customerFoods = (*it)->getFoods();
        auto foodIt = customerFoods.begin();
        while (foodIt != customerFoods.end()) {
            if (*foodIt == this) {
                foodIt = customerFoods.erase(foodIt);
                break;
            } else {
                ++foodIt;
            }
        }
    }
    customers.clear();
}
void Food::addCustomer(Customer* customer) {
    auto it = customers.begin();
    while (it != customers.end()) {
        if (*it == customer) {
            return;
        }
        ++it;
    }
    customers.push_back(customer);
}
void Food::removeCustomer(Customer* customer) {
    auto it = customers.begin();
    while (it != customers.end()) {
        if (*it == customer) {
            customers.erase(it);
            return;
        }
        ++it;
    }
}
void Food::clear() {
    customers.clear();
}
bool Food::operator==(const Food &other) const {
    return this->id == other.id;
}
std::ostream& operator<<(std::ostream &os, const Food &f) {
    os << "Food ID: " << f.id 
       << "  Type: " << f.type;
    return os;
}
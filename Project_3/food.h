// Shemar Harris, Ahmad Karim, Soe Kaythi

#ifndef FOOD_H
#define FOOD_H

#include <string>
#include <vector>
#include <iostream>

class Customer;
class Food {
private:
    std::string type;
    int id;
    std::vector<Customer*> customers;
public:
    Food();
    Food(const std::string &type, int id);
    std::string getType() const;
    int getId() const;
    std::string getName() const;
    void setType(const std::string &newType);
    void setId(int newId);
    void decreaseQuantity();
    void increaseQuantity();
    int getQuantity() const;
    double getPrice() const;
    void display() const;
    std::vector<Customer*>& getCustomers();
    int getNumCustomers() const;
    void cancelFood();
    void addCustomer(Customer* customer);
    void removeCustomer(Customer* customer);
    void clear();
    bool operator==(const Food &other) const;
    friend std::ostream& operator<<(std::ostream &os, const Food &f);
};
#endif
// Shemar Harris, Soe Kaythi

#ifndef USERINTERFACE_H
#define USERINTERFACE_H

#include <iostream>
#include <vector>
#include <limits>
#include "customer.h"
#include "food.h"

class UserInterface {
public:
    virtual void menu(std::vector<Customer*> &customers,
                      std::vector<Food*> &foods) const = 0;
    virtual ~UserInterface() {}
    static void clearInputStream() {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    static void pauseExecution(const std::string& message = "Press Enter to continue...") {
        std::cout << message << std::endl;
        std::cin.get();
    }
    static int getIntInput(int minVal, int maxVal) {
        int choice;
        while (true) {
            std::cin >> choice;
            if (std::cin.fail() || choice < minVal || choice > maxVal) {
                clearInputStream();
                std::cout << "Invalid input. Please enter a number between " 
                         << minVal << " and " << maxVal << ": ";
            } else {
                clearInputStream();
                return choice;
            }
        }
    }
    static int displayMenu(const std::string& title, const std::vector<std::string>& options) {
        std::cout << "\n=== " << title << " ===" << std::endl;
        for (size_t i = 0; i < options.size(); ++i) {
            std::cout << i << ". " << options[i] << std::endl;
        }
        std::cout << "Select an option: ";
        return getIntInput(0, options.size() - 1);
    }
    template<typename T>
    static void display(const std::vector<T*>& container) {
        std::cout << "\n--- Available Items ---" << std::endl;
        if (container.empty()) {
            std::cout << "No items available." << std::endl;
            return;
        }
        for (size_t i = 0; i < container.size(); ++i) {
            std::cout << i << ". " << *container[i] << std::endl;
        }
        std::cout << std::endl;
    }
    static std::vector<Customer*>::iterator selectCustomer(std::vector<Customer*>& customers) {
        std::cout << "\n=== Select Customer ===" << std::endl;   
        display(customers);    
        if (customers.empty()) {
            std::cout << "No customers available." << std::endl;
            return customers.end();
        }
        std::cout << "Enter customer index (0-" << customers.size() - 1 << "): ";
        int index = getIntInput(0, customers.size() - 1);
        return customers.begin() + index;
    }
    static std::vector<Food*>::iterator selectFood(std::vector<Food*>& foods) {
        std::cout << "\n=== Select Food ===" << std::endl;   
        display(foods);
        if (foods.empty()) {
            std::cout << "No foods available." << std::endl;
            return foods.end();
        }
        std::cout << "Enter food index (0-" << foods.size() - 1 << "): ";
        int index = getIntInput(0, foods.size() - 1);
        return foods.begin() + index;
    }
};
#endif
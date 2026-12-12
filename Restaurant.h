#ifndef RESTAURANT_H
#define RESTAURANT_H

#include "Menu.h"
#include "OrderHandler.h"
#include "FileHandler.h"
#include "Food.h"
#include "Beverage.h"
#include <string>

using namespace std;

class Restaurant {
private:
    Menu* menu;
    OrderHandler* orderHandler;
    string restaurantName;

public:
    // Konstruktor
    Restaurant(string name);

    // Getters
    Menu* getMenu();
    OrderHandler* getOrderHandler();
    string getRestaurantName() const;

    // NYTT: Menyhantering
    void initializeSampleMenu();
    void displayMainMenu() const;

    // Visa restauranginfo
    void displayRestaurantInfo() const;

    // UPPDATERAD: Spara/ladda data med separata filer
    void saveAllData();
    void loadAllData();

    // Destruktor
    ~Restaurant();
};

#endif
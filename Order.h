#ifndef ORDER_H
#define ORDER_H

#include "MenuItem.h"
#include <vector>
#include <string>
#include <stdexcept>
#include <iostream>

using namespace std;

class Order {
private:
    int orderID;
    vector<MenuItem*> items;
    string customerName;
    string status;

public:
    // Konstruktor
    Order(int id, string customer);

    // Lägg till/ta bort items
    void addItem(MenuItem* item);
    void removeItem(int itemID);

    // Beräkna totalt
    double calculateTotal() const;

    // Visa order
    void display() const;

    // Getters
    int getOrderID() const;
    string getStatus() const;
    string getCustomerName() const;
    const vector<MenuItem*>& getItems() const;

    // Uppdatera status
    void updateStatus(string newStatus);

    // Destruktor
    ~Order();
};

#endif
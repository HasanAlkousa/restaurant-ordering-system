#include "Order.h"
#include <iostream>

using namespace std;

// Konstruktor
Order::Order(int id, string customer)
    : orderID(id), customerName(customer), status("pending") {
}

// Lägg till item (med undantagshantering!)
void Order::addItem(MenuItem* item) {
    if (item == nullptr) {
        throw invalid_argument("Cannot add null item to order!");
    }
    items.push_back(item);
}

// Ta bort item (med undantagshantering!)
void Order::removeItem(int itemID) {
    for (auto it = items.begin(); it != items.end(); ++it) {
        if ((*it)->getItemID() == itemID) {
            items.erase(it);
            return;
        }
    }
    throw runtime_error("Item not found in order!");
}

// Beräkna totalt pris
double Order::calculateTotal() const {
    double total = 0.0;
    for (const auto& item : items) {
        total += item->getPrice();
    }
    return total;
}

// Visa order
void Order::display() const {
    cout << "\n+===================================+" << endl;
    string title = "      ORDER #" + to_string(orderID);
    cout << "|" << title << string(title.size() < 35 ? 35 - title.size() : 0, ' ') << "|" << endl;
    cout << "+===================================+" << endl;
    cout << "Kund: " << customerName << endl;
    cout << "Status: " << status << endl;
    cout << "\nBeställda produkter:" << endl;
    cout << "-----------------------------------" << endl;

    if (items.empty()) {
        cout << "  (Inga produkter än)" << endl;
    }
    else {
        for (const auto& item : items) {
            item->display();  // POLYMORFISM!  
        }
    }

    cout << "\n-----------------------------------" << endl;
    cout << "TOTALT: " << calculateTotal() << " kr" << endl;
    cout << "===================================\n" << endl;
}

// Getters
int Order::getOrderID() const {
    return orderID;
}

string Order::getStatus() const {
    return status;
}

string Order::getCustomerName() const {
    return customerName;
}

const vector<MenuItem*>& Order::getItems() const {
    return items;
}

// Uppdatera status
void Order::updateStatus(string newStatus) {
    status = newStatus;
    cout << "Order #" << orderID << " status uppdaterad till: " << status << endl;
}

// Destruktor
Order::~Order() {
    // OBS: Order äger INTE MenuItem-objekten
    // De raderas av Menu, så vi gör bara clear()
    items.clear();
}
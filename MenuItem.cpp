#include "MenuItem.h"

using namespace std;

// Konstruktor
MenuItem::MenuItem(const string& n, double p, int id, const string& desc)
    : name(n), price(p), itemID(id), description(desc) {
}

// Getters
double MenuItem::getPrice() const {
    return price;
}

string MenuItem::getName() const {
    return name;
}

int MenuItem::getItemID() const {
    return itemID;
}

string MenuItem::getDescription() const {
    return description;
}

// Destruktor
MenuItem::~MenuItem() {
    // Tom - subklasser kan överskugga om nödvändigt
}
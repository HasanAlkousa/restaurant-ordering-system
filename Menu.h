#ifndef MENU_H
#define MENU_H

#include "MenuItem.h"
#include <vector>
#include <stdexcept>

using namespace std;

class Menu {
private:
    vector<MenuItem*> menuItems;

public:
    // Konstruktor
    Menu();

    // Lägg till/ta bort items
    void addItem(MenuItem* item);
    void removeItem(int itemID);

    // NYTT:  Rensa hela menyn
    void clearMenu();

    // Visa meny
    void displayMenu() const;

    // Sök item
    MenuItem* findItem(int itemID) const;

    // Getters
    int getItemCount() const;
    const vector<MenuItem*>& getMenuItems() const;

    // Destruktor
    ~Menu();
};

#endif
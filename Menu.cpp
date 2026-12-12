#include "Menu.h"

// Konstruktor
Menu::Menu() {
    // Tom
}

// Lägg till item
void Menu::addItem(MenuItem* item) {
    if (item == nullptr) {
        throw invalid_argument("Cannot add null item to menu!");
    }
    menuItems.push_back(item);
    cout << "[OK] Lade till: " << item->getName() << " (ID: "
        << item->getItemID() << ")" << endl;
}

// Ta bort item
void Menu::removeItem(int itemID) {
    for (auto it = menuItems.begin(); it != menuItems.end(); ++it) {
        if ((*it)->getItemID() == itemID) {
            cout << "[OK] Tog bort: " << (*it)->getName() << endl;
            delete* it;  // Frigör minne
            menuItems.erase(it);
            return;
        }
    }
    throw runtime_error("Item not found in menu!");
}

// NYTT: Rensa hela menyn
void Menu::clearMenu() {
    for (auto item : menuItems) {
        delete item;
    }
    menuItems.clear();
    cout << "[OK] Menyn rensad" << endl;
}

// Visa hela menyn
void Menu::displayMenu() const {
    cout << "\n+===================================+" << endl;
    cout << "|          RESTAURANGMENY           |" << endl;
    cout << "+===================================+" << endl;

    if (menuItems.empty()) {
        cout << "  (Menyn är tom)" << endl;
    }
    else {
        for (const auto& item : menuItems) {
            item->display();  // POLYMORFISM!  
        }
    }
    cout << "\n===================================\n" << endl;
}

// Sök efter item
MenuItem* Menu::findItem(int itemID) const {
    for (const auto& item : menuItems) {
        if (item->getItemID() == itemID) {
            return item;
        }
    }
    throw runtime_error("Item with ID " + to_string(itemID) + " not found!");
}

// Getters
int Menu::getItemCount() const {
    return static_cast<int>(menuItems.size());
}

const vector<MenuItem*>& Menu::getMenuItems() const {
    return menuItems;
}

// Destruktor
Menu::~Menu() {
    // Frigör alla MenuItem-objekt
    for (auto item : menuItems) {
        delete item;
    }
    menuItems.clear();
}
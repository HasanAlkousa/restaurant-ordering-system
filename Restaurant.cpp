#include "Restaurant.h"

// Konstruktor
Restaurant::Restaurant(string name) : restaurantName(name) {
    menu = new Menu();
    orderHandler = new OrderHandler();

    cout << "\n+===================================+" << endl;
    size_t padding = restaurantName.size() < 35 ? 35 - restaurantName.size() : 0;
    cout << "|" << string(padding / 2, ' ') << restaurantName << string(padding - padding / 2, ' ') << "|" << endl;
    cout << "+===================================+" << endl;
    cout << "[OK] Restaurang initierad!" << endl;
}

// Getters
Menu* Restaurant::getMenu() {
    return menu;
}

OrderHandler* Restaurant::getOrderHandler() {
    return orderHandler;
}

string Restaurant::getRestaurantName() const {
    return restaurantName;
}

// NYTT: Initiera exempelmeny (flyttad från main. cpp)
void Restaurant::initializeSampleMenu() {
    cout << "[INFO] Skapar exempelmeny..." << endl;

    // Maträtter
    menu->addItem(new Food("Margherita Pizza", 89.0, 1, "tomat, mozzarella, basilika", 15, 850, "Pizza"));
    menu->addItem(new Food("Carbonara", 95.0, 2, "pasta, bacon, agg, parmesan", 20, 1200, "Pasta"));
    menu->addItem(new Food("Caesarsallad", 79.0, 3, "sallad, kyckling, krutonger, dressing", 10, 450, "Sallad"));
    menu->addItem(new Food("Entrecote", 189.0, 4, "notkott, potatis, bearnaisesas", 25, 950, "Kott"));

    // Drycker
    menu->addItem(new Beverage("Coca-Cola", 25.0, 5, 330, "cold", false, "Coca-Cola"));
    menu->addItem(new Beverage("Lattol", 35.0, 6, 330, "cold", false, "Heineken"));
    menu->addItem(new Beverage("Kaffe", 30.0, 7, 250, "hot", false, "Arvid Nordquist"));
    menu->addItem(new Beverage("Starkol", 65.0, 8, 500, "cold", true, "Falcon"));

    cout << "[OK] Exempelmeny skapad!" << endl;
}

// NYTT: Visa huvudmeny (flyttad från main.cpp)
void Restaurant::displayMainMenu() const {
    cout << "\n+===================================+" << endl;
    cout << "|           HUVUDMENY               |" << endl;
    cout << "+===================================+" << endl;
    cout << "1. Visa meny" << endl;
    cout << "2. Skapa ny beställning" << endl;
    cout << "3. Visa alla beställningar" << endl;
    cout << "4. Behandla nästa order i kön" << endl;
    cout << "5. Sök efter order" << endl;
    cout << "6. Visa restauranginformation" << endl;
    cout << "7. Spara all data" << endl;
    cout << "8. Ladda data" << endl;
    cout << "9. Lägg till produkt till menyn" << endl;
    cout << "0. Avsluta" << endl;
    cout << "====================================" << endl;
    cout << "Välj:  ";
}

// Visa restauranginfo
void Restaurant::displayRestaurantInfo() const {
    cout << "\n+===================================+" << endl;
    cout << "|      RESTAURANGINFORMATION        |" << endl;
    cout << "+===================================+" << endl;
    cout << "Namn: " << restaurantName << endl;
    cout << "Antal produkter på menyn: " << menu->getItemCount() << endl;
    cout << "Antal beställningar: " << orderHandler->getOrderCount() << endl;
    cout << "===================================\n" << endl;
}

// UPPDATERAD: Spara all data med separata filer
void Restaurant::saveAllData() {
    try {
        FileHandler::saveFoodToFile(menu, "food.txt");
        FileHandler::saveBeveragesToFile(menu, "beverages.txt");
        FileHandler::saveOrdersToFile(orderHandler, "orders.txt");
        cout << "[OK] All data sparad!" << endl;
    }
    catch (const exception& e) {
        cerr << "[X] Fel vid sparande: " << e.what() << endl;
    }
}

// UPPDATERAD: Ladda all data från separata filer
void Restaurant::loadAllData() {
    try {
        menu->clearMenu(); // Rensa först
        FileHandler::loadFoodFromFile(menu, "food.txt");
        FileHandler::loadBeveragesFromFile(menu, "beverages.txt");
        FileHandler::loadOrdersFromFile(orderHandler, menu, "orders.txt");
        cout << "[OK] All data laddad!" << endl;
    }
    catch (const exception& e) {
        cerr << "[X] Fel vid laddning: " << e.what() << endl;
    }
}

// Destruktor
Restaurant::~Restaurant() {
    delete menu;
    delete orderHandler;
    cout << "[OK] Restaurang stängd - minne frigjort" << endl;
}
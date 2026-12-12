#include "FileHandler.h"

// Spara meny till fil (GAMMAL - behålls för bakåtkompatibilitet)
void FileHandler::saveMenuToFile(Menu* menu, string filename) {
    ofstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    const vector<MenuItem*>& items = menu->getMenuItems();
    file << items.size() << endl;

    for (const auto& item : items) {
        Food* food = dynamic_cast<Food*>(item);
        if (food) {
            file << "FOOD" << endl;
            file << food->getName() << endl;
            file << food->getPrice() << endl;
            file << food->getItemID() << endl;
            file << food->getIngredients() << endl;
            file << food->getPrepTime() << endl;
            file << food->getCalories() << endl;
            file << food->getCategory() << endl;
        }
        else {
            Beverage* beverage = dynamic_cast<Beverage*>(item);
            if (beverage) {
                file << "BEVERAGE" << endl;
                file << beverage->getName() << endl;
                file << beverage->getPrice() << endl;
                file << beverage->getItemID() << endl;
                file << beverage->getVolume() << endl;
                file << beverage->getTemperature() << endl;
                file << beverage->getIsAlcoholic() << endl;
                file << beverage->getBrand() << endl;
            }
        }
    }

    file.close();
    cout << "[OK] Meny sparad till: " << filename << endl;
}

// NYTT: Spara bara mat
void FileHandler::saveFoodToFile(Menu* menu, string filename) {
    ofstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    const vector<MenuItem*>& items = menu->getMenuItems();

    // Räkna antal Food-objekt
    int foodCount = 0;
    for (const auto& item : items) {
        if (dynamic_cast<Food*>(item)) {
            foodCount++;
        }
    }

    file << foodCount << endl;

    for (const auto& item : items) {
        Food* food = dynamic_cast<Food*>(item);
        if (food) {
            file << "FOOD" << endl;
            file << food->getName() << endl;
            file << food->getPrice() << endl;
            file << food->getItemID() << endl;
            file << food->getIngredients() << endl;
            file << food->getPrepTime() << endl;
            file << food->getCalories() << endl;
            file << food->getCategory() << endl;
        }
    }

    file.close();
    cout << "[OK] Matratter sparade till: " << filename << endl;
}

// NYTT:  Spara bara drycker
void FileHandler::saveBeveragesToFile(Menu* menu, string filename) {
    ofstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    const vector<MenuItem*>& items = menu->getMenuItems();

    // Räkna antal Beverage-objekt
    int beverageCount = 0;
    for (const auto& item : items) {
        if (dynamic_cast<Beverage*>(item)) {
            beverageCount++;
        }
    }

    file << beverageCount << endl;

    for (const auto& item : items) {
        Beverage* beverage = dynamic_cast<Beverage*>(item);
        if (beverage) {
            file << "BEVERAGE" << endl;
            file << beverage->getName() << endl;
            file << beverage->getPrice() << endl;
            file << beverage->getItemID() << endl;
            file << beverage->getVolume() << endl;
            file << beverage->getTemperature() << endl;
            file << beverage->getIsAlcoholic() << endl;
            file << beverage->getBrand() << endl;
        }
    }

    file.close();
    cout << "[OK] Drycker sparade till: " << filename << endl;
}

// Ladda meny från fil (GAMMAL - behålls)
void FileHandler::loadMenuFromFile(Menu* menu, string filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    menu->clearMenu();

    int itemCount;
    file >> itemCount;
    file.ignore();

    for (int i = 0; i < itemCount; i++) {
        string type;
        getline(file, type);

        if (type == "FOOD") {
            string name, ingredients, category;
            double price;
            int id, prepTime, calories;

            getline(file, name);
            file >> price;
            file >> id;
            file.ignore();
            getline(file, ingredients);
            file >> prepTime;
            file >> calories;
            file.ignore();
            getline(file, category);

            menu->addItem(new Food(name, price, id, ingredients, prepTime, calories, category));

        }
        else if (type == "BEVERAGE") {
            string name, temperature, brand;
            double price;
            int id, volume;
            bool isAlcoholic;

            getline(file, name);
            file >> price;
            file >> id;
            file >> volume;
            file.ignore();
            getline(file, temperature);
            file >> isAlcoholic;
            file.ignore();
            getline(file, brand);

            menu->addItem(new Beverage(name, price, id, volume, temperature, isAlcoholic, brand));
        }
    }

    file.close();
    cout << "[OK] Meny laddad från: " << filename << endl;
}

// NYTT: Ladda bara mat
void FileHandler::loadFoodFromFile(Menu* menu, string filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    int itemCount;
    file >> itemCount;
    file.ignore();

    for (int i = 0; i < itemCount; i++) {
        string type;
        getline(file, type);

        if (type == "FOOD") {
            string name, ingredients, category;
            double price;
            int id, prepTime, calories;

            getline(file, name);
            file >> price;
            file >> id;
            file.ignore();
            getline(file, ingredients);
            file >> prepTime;
            file >> calories;
            file.ignore();
            getline(file, category);

            menu->addItem(new Food(name, price, id, ingredients, prepTime, calories, category));
        }
    }

    file.close();
    cout << "[OK] Matratter laddade från: " << filename << endl;
}

// NYTT:  Ladda bara drycker
void FileHandler::loadBeveragesFromFile(Menu* menu, string filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    int itemCount;
    file >> itemCount;
    file.ignore();

    for (int i = 0; i < itemCount; i++) {
        string type;
        getline(file, type);

        if (type == "BEVERAGE") {
            string name, temperature, brand;
            double price;
            int id, volume;
            bool isAlcoholic;

            getline(file, name);
            file >> price;
            file >> id;
            file >> volume;
            file.ignore();
            getline(file, temperature);
            file >> isAlcoholic;
            file.ignore();
            getline(file, brand);

            menu->addItem(new Beverage(name, price, id, volume, temperature, isAlcoholic, brand));
        }
    }

    file.close();
    cout << "[OK] Drycker laddade från: " << filename << endl;
}

// Spara orders till fil
void FileHandler::saveOrdersToFile(OrderHandler* orderHandler, string filename) {
    ofstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    vector<Order*>& orders = orderHandler->getOrders();
    file << orders.size() << endl;

    for (const auto& order : orders) {
        file << order->getOrderID() << endl;
        file << order->getCustomerName() << endl;
        file << order->getStatus() << endl;

        const vector<MenuItem*>& items = order->getItems();
        file << items.size() << endl;

        for (const auto& item : items) {
            file << item->getItemID() << endl;
        }
    }

    file.close();
    cout << "[OK] Bestallningar sparade till: " << filename << endl;
}

// Ladda orders från fil
void FileHandler::loadOrdersFromFile(OrderHandler* orderHandler, Menu* menu, string filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("Could not open file: " + filename);
    }

    int orderCount;
    file >> orderCount;
    file.ignore();

    for (int i = 0; i < orderCount; i++) {
        int orderID;
        string customerName, status;

        file >> orderID;
        file.ignore();
        getline(file, customerName);
        getline(file, status);

        Order* order = new Order(orderID, customerName);
        order->updateStatus(status);

        int itemCount;
        file >> itemCount;

        for (int j = 0; j < itemCount; j++) {
            int itemID;
            file >> itemID;

            try {
                MenuItem* item = menu->findItem(itemID);
                order->addItem(item);
            }
            catch (const exception& e) {
                cerr << "Varning: " << e.what() << endl;
            }
        }

        orderHandler->getOrders().push_back(order);
    }

    // Uppdatera nextOrderID
    if (!orderHandler->getOrders().empty()) {
        int maxID = 0;
        for (const auto& order : orderHandler->getOrders()) {
            if (order->getOrderID() > maxID) {
                maxID = order->getOrderID();
            }
        }
        orderHandler->setNextOrderID(maxID + 1);
    }

    file.close();
    cout << "[OK] Beställningar laddade från: " << filename << endl;
}
#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "Menu.h"
#include "OrderHandler.h"
#include "Food.h"
#include "Beverage.h"
#include <fstream>
#include <string>
#include <stdexcept>

using namespace std;

class FileHandler {
public:
    // Statiska metoder för fil I/O
    static void saveMenuToFile(Menu* menu, string filename);
    static void loadMenuFromFile(Menu* menu, string filename);

    // NYTT: Separata metoder för mat och dryck
    static void saveFoodToFile(Menu* menu, string filename);
    static void loadFoodFromFile(Menu* menu, string filename);
    static void saveBeveragesToFile(Menu* menu, string filename);
    static void loadBeveragesFromFile(Menu* menu, string filename);

    static void saveOrdersToFile(OrderHandler* orderHandler, string filename);
    static void loadOrdersFromFile(OrderHandler* orderHandler, Menu* menu, string filename);
};

#endif
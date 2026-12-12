#ifndef BEVERAGE_H
#define BEVERAGE_H

#include "MenuItem.h"
#include <string>
#include <iostream>

using namespace std;

class Beverage : public MenuItem {
private:
    int volume;
    string temperature;
    bool isAlcoholic;
    string brand;

public:
    // Konstruktor
    Beverage(string name, double price, int id, int vol,
        string temp, bool alc, string b);

    // Överskuggar display()
    void display() const override;

    // Getters
    int getVolume() const;
    string getTemperature() const;
    bool getIsAlcoholic() const;
    string getBrand() const;

    // Destruktor
    ~Beverage();
};

#endif
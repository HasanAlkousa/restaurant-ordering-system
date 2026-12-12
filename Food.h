#ifndef FOOD_H
#define FOOD_H

#include "MenuItem.h"
#include <string>
#include <iostream>

using namespace std;

class Food : public MenuItem {
private:
    string ingredients;
    int preparationTime;
    int calories;
    string category;

public:
    // Konstruktor
    Food(string name, double price, int id, string ingr,
        int prepTime, int cal, string cat);

    // Överskuggar display()
    void display() const override;

    // Getters
    string getIngredients() const;
    int getPrepTime() const;
    int getCalories() const;
    string getCategory() const;

    // Destruktor
    ~Food();
};

#endif
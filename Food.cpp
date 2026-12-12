#include "Food.h"

using namespace std;

Food::Food(string name, double price, int id, string ingr,
    int prepTime, int cal, string cat)
    : MenuItem(name, price, id, "Maträtt"),
    ingredients(ingr), preparationTime(prepTime),
    calories(cal), category(cat) {
}

void Food::display() const {
    cout << "\nMat: " << getName() << " - " << getPrice() << " kr" << endl;
    cout << "   ID: " << getItemID() << endl;
    cout << "   Kategori: " << category << endl;
    cout << "   Ingredienser:  " << ingredients << endl;
    cout << "   Tillagningstid: " << preparationTime << " min" << endl;
    cout << "   Kalorier: " << calories << " kcal" << endl;
}

string Food::getIngredients() const {
    return ingredients;
}

int Food::getPrepTime() const {
    return preparationTime;
}

int Food::getCalories() const {
    return calories;
}

string Food::getCategory() const {
    return category;
}

Food:: ~Food() {
}
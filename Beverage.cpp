#include "Beverage.h"

using namespace std;

Beverage::Beverage(string name, double price, int id, int vol,
    string temp, bool alc, string b)
    : MenuItem(name, price, id, "Dryck"),
    volume(vol), temperature(temp),
    isAlcoholic(alc), brand(b) {
}

void Beverage::display() const {
    cout << "\nDryck: " << getName() << " (" << brand << ") - "
        << getPrice() << " kr" << endl;
    cout << "   ID: " << getItemID() << endl;
    cout << "   Volym: " << volume << " ml" << endl;
    cout << "   Temperatur: " << temperature << endl;
    if (isAlcoholic) {
        cout << "   [!] Innehåller alkohol (18+)" << endl;
    }
}

int Beverage::getVolume() const {
    return volume;
}

string Beverage::getTemperature() const {
    return temperature;
}

bool Beverage::getIsAlcoholic() const {
    return isAlcoholic;
}

string Beverage::getBrand() const {
    return brand;
}

Beverage::~Beverage() {
}
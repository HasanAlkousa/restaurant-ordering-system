#include "Restaurant.h"
#include <iostream>
#include <limits>

using namespace std;

int main() {
    try {
        setlocale(LC_ALL, "");

        // Skapa restaurang
        Restaurant restaurant("Hasans Restaurang");

        // Initiera exempelmeny
        restaurant.initializeSampleMenu();

        int choice;
        bool running = true;

        while (running) {
            restaurant.displayMainMenu();
            cin >> choice;

            // Hantera felaktig input
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "[X] Ogiltig inmatning!  Forsok igen." << endl;
                continue;
            }

            try {
                switch (choice) {
                case 1: {
                    // Visa meny
                    restaurant.getMenu()->displayMenu();
                    break;
                }

                case 2: {
                    // Skapa ny beställning
                    string customerName;
                    cout << "Ange kundens namn: ";
                    cin.ignore();
                    getline(cin, customerName);

                    Order* newOrder = restaurant.getOrderHandler()->createOrder(customerName);

                    // Lägg till produkter
                    char addMore = 'y';
                    while (addMore == 'y' || addMore == 'Y') {
                        restaurant.getMenu()->displayMenu();

                        int itemID;
                        cout << "Ange produkt-ID att lägga till: ";
                        cin >> itemID;

                        MenuItem* item = restaurant.getMenu()->findItem(itemID);
                        newOrder->addItem(item);
                        cout << "[OK] " << item->getName() << " tillagd!" << endl;

                        cout << "Vill du lägga till fler produkter? (y/n): ";
                        cin >> addMore;
                    }

                    // Visa order
                    newOrder->display();

                    // Lägg i kö
                    cout << "Vill du lägga ordern i kön? (y/n): ";
                    char addToQueue;
                    cin >> addToQueue;
                    if (addToQueue == 'y' || addToQueue == 'Y') {
                        restaurant.getOrderHandler()->addOrderToQueue(newOrder);
                    }

                    break;
                }

                case 3: {
                    // Visa alla beställningar
                    restaurant.getOrderHandler()->displayAllOrders();
                    break;
                }

                case 4: {
                    // Behandla nästa order
                    if (restaurant.getOrderHandler()->isQueueEmpty()) {
                        cout << "[! ] Kön är tom!" << endl;
                    }
                    else {
                        Order* order = restaurant.getOrderHandler()->processNextOrder();
                        order->display();
                    }
                    break;
                }

                case 5: {
                    // Sök efter order
                    int orderID;
                    cout << "Ange order-ID:  ";
                    cin >> orderID;

                    Order* order = restaurant.getOrderHandler()->findOrder(orderID);
                    order->display();
                    break;
                }

                case 6: {
                    // Visa restauranginfo
                    restaurant.displayRestaurantInfo();
                    break;
                }

                case 7: {
                    // Spara data
                    restaurant.saveAllData();
                    break;
                }

                case 8: {
                    // Ladda data
                    char confirm;
                    cout << "\n[! ] Varning:  Detta ersätter nuvarande meny och orders!" << endl;
                    cout << "Vill du fortsätta? (y/n): ";
                    cin >> confirm;

                    if (confirm == 'y' || confirm == 'Y') {
                        restaurant.loadAllData();
                    }
                    else {
                        cout << "[X] Laddning avbruten" << endl;
                    }
                    break;
                }

                case 9: {
                    // Lägg till produkt
                    int type;
                    cout << "1. Mat\n2. Dryck\nVälj typ: ";
                    cin >> type;
                    cin.ignore();

                    string name;
                    double price;
                    int id;

                    cout << "Namn: ";
                    getline(cin, name);
                    cout << "Pris: ";
                    cin >> price;
                    cout << "ID: ";
                    cin >> id;
                    cin.ignore();

                    if (type == 1) {
                        string ingredients, category;
                        int prepTime, calories;

                        cout << "Ingredienser:  ";
                        getline(cin, ingredients);
                        cout << "Tillagningstid (min): ";
                        cin >> prepTime;
                        cout << "Kalorier:  ";
                        cin >> calories;
                        cin.ignore();
                        cout << "Kategori: ";
                        getline(cin, category);

                        restaurant.getMenu()->addItem(
                            new Food(name, price, id, ingredients, prepTime, calories, category)
                        );
                    }
                    else {
                        int volume;
                        string temp, brand;
                        bool isAlc;

                        cout << "Volym (ml): ";
                        cin >> volume;
                        cin.ignore();
                        cout << "Temperatur (cold/hot/room): ";
                        getline(cin, temp);
                        cout << "Alkohol?  (1=ja, 0=nej): ";
                        cin >> isAlc;
                        cin.ignore();
                        cout << "Märke: ";
                        getline(cin, brand);

                        restaurant.getMenu()->addItem(
                            new Beverage(name, price, id, volume, temp, isAlc, brand)
                        );
                    }
                    break;
                }

                case 0: {
                    // Avsluta
                    cout << "\nTack för besöket!  Hej då!" << endl;
                    running = false;
                    break;
                }

                default: {
                    cout << "[X] Ogiltigt val! Försök igen." << endl;
                    break;
                }
                }

            }
            catch (const exception& e) {
                cerr << "\n[X] FEL: " << e.what() << endl;
            }
        }

    }
    catch (const exception& e) {
        cerr << "[X] KRITISKT FEL: " << e.what() << endl;
        return 1;
    }

    return 0;
}
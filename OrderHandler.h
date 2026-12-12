#ifndef ORDERHANDLER_H
#define ORDERHANDLER_H

#include "Order.h"
#include <vector>
#include <queue>
#include <stdexcept>

using namespace std;

class OrderHandler {
private:
    vector<Order*> orders;
    queue<Order*> orderQueue;
    int nextOrderID;

public:
    // Konstruktor
    OrderHandler();

    // Skapa och hantera orders
    Order* createOrder(string customerName);
    void addOrderToQueue(Order* order);
    Order* processNextOrder();

    // Sök order
    Order* findOrder(int orderID) const;

    // Visa alla orders
    void displayAllOrders() const;

    // Getters
    int getOrderCount() const;
    vector<Order*>& getOrders();
    bool isQueueEmpty() const;

    // NYTT: Setter för nextOrderID
    void setNextOrderID(int id);

    // Destruktor
    ~OrderHandler();
};

#endif
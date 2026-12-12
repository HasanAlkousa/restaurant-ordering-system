#include "OrderHandler.h"

// Konstruktor
OrderHandler::OrderHandler() : nextOrderID(1) {
}

// Skapa ny order
Order* OrderHandler::createOrder(string customerName) {
    Order* newOrder = new Order(nextOrderID++, customerName);
    orders.push_back(newOrder);
    cout << "[OK] Order #" << newOrder->getOrderID()
        << " skapad för: " << customerName << endl;
    return newOrder;
}

// Lägg order i kö
void OrderHandler::addOrderToQueue(Order* order) {
    if (order == nullptr) {
        throw invalid_argument("Cannot add null order to queue!");
    }
    orderQueue.push(order);
    cout << "[OK] Order #" << order->getOrderID()
        << " tillagd i kön" << endl;
}

// Behandla nästa order (FIFO)
Order* OrderHandler::processNextOrder() {
    if (orderQueue.empty()) {
        throw runtime_error("No orders in queue!");
    }

    Order* nextOrder = orderQueue.front();
    orderQueue.pop();
    nextOrder->updateStatus("processing");

    cout << "[->] Behandlar order #" << nextOrder->getOrderID() << endl;
    return nextOrder;
}

// Sök efter order
Order* OrderHandler::findOrder(int orderID) const {
    for (Order* order : orders) {
        if (order->getOrderID() == orderID) {
            return order;
        }
    }
    throw runtime_error("Order #" + to_string(orderID) + " not found!");
}

// Visa alla orders
void OrderHandler::displayAllOrders() const {
    cout << "\n+===================================+" << endl;
    cout << "|         ALLA BESTÄLLNINGAR        |" << endl;
    cout << "+===================================+" << endl;

    if (orders.empty()) {
        cout << "  (Inga beställningar än)" << endl;
    }
    else {
        for (const auto& order : orders) {
            order->display();
        }
    }
}

// Getters
int OrderHandler::getOrderCount() const {
    return static_cast<int>(orders.size());
}

vector<Order*>& OrderHandler::getOrders() {
    return orders;
}

bool OrderHandler::isQueueEmpty() const {
    return orderQueue.empty();
}

// NYTT: Setter för nextOrderID
void OrderHandler::setNextOrderID(int id) {
    nextOrderID = id;
    cout << "[OK] NextOrderID uppdaterat till: " << id << endl;
}

// Destruktor
OrderHandler::~OrderHandler() {
    // Frigör alla Order-objekt
    for (auto order : orders) {
        delete order;
    }
    orders.clear();

    // Queue töms automatiskt
}
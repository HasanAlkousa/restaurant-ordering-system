#ifndef MENUITEM_H
#define MENUITEM_H

#include <string>
#include <iostream>

class MenuItem {
private:                
    std::string name;
    double price;
    int itemID;
    std::string description;

public:
    MenuItem(const std::string& n, double p, int id, const std::string& desc);
    virtual void display() const = 0;

    double getPrice() const;
    std::string getName() const;
    int getItemID() const;
    std::string getDescription() const;

    virtual ~MenuItem();
};

#endif
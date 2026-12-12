# Restaurant Ordering System (C++)

A console program for restaurant staff. It keeps a menu of food and drinks, takes orders from customers, handles them in a queue and saves everything to text files.

Final project in the course **Programming in C++ (DV1627)** at Blekinge Institute of Technology (BTH), January 2026. The program's menus and output are in Swedish.

![The main menu and the menu listing (left), and an order with a pizza and a drink being added to the queue (right)](docs/demo.png)

## What the code shows

- **Inheritance and polymorphism:** the abstract base class `MenuItem` has a pure virtual `display()`, and `Food` and `Beverage` override it with their own details
- **STL containers:** `vector` for the menu and for all orders, and `queue` for orders waiting to be handled, first in, first out
- **File handling:** the menu and all orders are saved to and loaded from `food.txt`, `beverages.txt` and `orders.txt`
- **Exceptions:** for files that cannot be opened, an empty queue, missing items and orders, and bad input
- **Memory management:** the classes own their objects and delete them in their destructors

## Features

- Show the menu with prices and details for each product
- Create an order for a customer and add products by their ID
- Put orders in a queue and handle the next one
- Search for an order by its ID
- Add new food or drinks to the menu
- Save all data and load it again

## Class diagram

The class diagram from the project plan:

![Class diagram](docs/class-diagram.png)

## Build and run

With g++ on Linux, macOS or Windows (MinGW):

```bash
g++ -std=c++17 -o restaurant *.cpp
./restaurant
```

With Visual Studio: open `Restaurangbeställningssystem.vcxproj` and press F5.

Start the program from the project folder so that it finds the data files.

## Files

| File | What it holds |
| --- | --- |
| `MenuItem` | Abstract base class for everything on the menu: name, price and ID |
| `Food`, `Beverage` | Food with ingredients, cooking time, calories and category; drinks with volume, temperature, alcohol and brand |
| `Menu` | The menu: add, remove, find and list products |
| `Order` | One order with its products, customer, status and total price |
| `OrderHandler` | All orders and the order queue |
| `FileHandler` | Saves and loads food, drinks and orders |
| `Restaurant` | Ties it all together and shows the main menu |
| `main.cpp` | The main loop that reads the user's choices |

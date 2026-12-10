#pragma once
#include <iostream>
#include <string>
#include "Product.h"

using namespace std;

class Order {
private:
    Product* items[20];
    string selectedSizes[20];
    double itemPrices[20];
    int itemCount;

public:
    Order();

    bool addItem(Product* p, string size = "", double price = -1);

    double calculateTotal() const;
    void printReceipt() const;
};
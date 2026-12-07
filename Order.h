
#pragma once
#include <iostream>
#include "Product.h"

using namespace std;

class Order {
private:
    Product* items[20];
    int itemCount;

public:
    Order();

    bool addItem(Product* p);
    double calculateTotal() const;
    void printReceipt() const;
};

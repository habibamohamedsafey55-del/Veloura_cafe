#pragma once
#include <iostream>
#include <string>
#include "product.h"

using namespace std;

class Menu {
private:
    Product* items[20];
    int itemCount;

public:
    Menu();
    ~Menu();

    int getItemCount() const;

    bool addProduct(Product* p);
    Product* getProduct(int index) const;
    void displayMenu() const;
};
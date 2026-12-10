#pragma once
#include "Product.h"
#include <string>
using namespace std;

class Drink : public Product {
private:
    double smallPrice;
    double mediumPrice;
    double largePrice;

public:
    Drink(string n, double small, double medium, double large);

    double getPriceForSize(int choice) const;

    void displaySizes() const;

    void displayDetails() const override;
};
#include "product.h"

Product::Product(string n, double p) {
    setName(n);
    setPrice(p);
}

Product::~Product() {}

string Product::getName() const {
    return name;
}

double Product::getPrice() const {
    return price;
}

void Product::setName(string n) {
    if (!n.empty()) {
        name = n;
    }
}

void Product::setPrice(double p) {
    if (p > 0) {
        price = p;
    } else {
        price = 0;
    }
}

void Product::displayDetails() const {
    cout << "Product: " << name << " | Price: " << price << " EGP" << endl;
}
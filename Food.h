#pragma once
#include "Product.h"
#include <string>
using namespace std;

class Food : public Product {
private:
    string foodType;

public:
    Food(string n, double p, string type);
    void displayDetails() const override;
};
#pragma once
#include <iostream>
#include <string>

using namespace std;

class Product {
private:
    string name;
    double price;

public:
    Product(string n, double p);
   virtual ~Product();

    string getName() const;
    double getPrice() const;

    void setName(string n);
    void setPrice(double p);

  virtual void displayDetails() const;
};
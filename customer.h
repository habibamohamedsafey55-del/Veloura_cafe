#pragma once

#include <iostream>
#include <string>
#include "person.h"

using namespace std;

class Customer : public Person {
private:
    int customerID;
    int loyaltyPoints;

public:
    Customer(string n, string p, int id, int points);

    int getCustomerID() const;
    int getLoyaltyPoints() const;

    void setCustomerID(int id);
    void setLoyaltyPoints(int points);

    void displayInfo() const override;
};


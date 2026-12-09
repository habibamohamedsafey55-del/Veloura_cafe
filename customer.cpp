
#include "Customer.h"

Customer::Customer(string n, string p, int id, int points)
    : Person(n, p) {

    setCustomerID(id);
    setLoyaltyPoints(points);
}

int Customer::getCustomerID() const {
    return customerID;
}

int Customer::getLoyaltyPoints() const {
    return loyaltyPoints;
}

void Customer::setCustomerID(int id) {
    if (id > 0) {
        customerID = id;
    }
    else {
        customerID = 0;
    }
}

void Customer::setLoyaltyPoints(int points) {
    if (points >= 0) {
        loyaltyPoints = points;
    }
    else {
        loyaltyPoints = 0;
    }
}

void Customer::displayInfo() const {
    cout << "===== CUSTOMER INFORMATION =====" << endl;

    Person::displayInfo();

    cout << "Customer ID: " << customerID << endl;
    cout << "Loyalty Points: " << loyaltyPoints << endl;
}

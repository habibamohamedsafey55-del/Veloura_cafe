#include "Food.h"

Food::Food(string n, double p, string type)
    : Product(n, p)
{
    foodType = type;
}

void Food::displayDetails() const {
    Product::displayDetails();
    cout << "Food Type: " << foodType << endl;
}
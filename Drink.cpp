#include "Drink.h"

Drink::Drink(string n, double small, double medium, double large)
    : Product(n, small)
{
    smallPrice = small;
    mediumPrice = medium;
    largePrice = large;
}

double Drink::getPriceForSize(int choice) const {

    if (choice == 1)
        return smallPrice;

    else if (choice == 2)
        return mediumPrice;

    else if (choice == 3)
        return largePrice;

    return 0;
}

void Drink::displaySizes() const {

    cout << "\nChoose your size:\n";

    cout << "1. Small - " << smallPrice << " EGP\n";
    cout << "2. Medium - " << mediumPrice << " EGP\n";
    cout << "3. Large - " << largePrice << " EGP\n";
}

void Drink::displayDetails() const {

    cout << "Product: " << getName()
         << " | Starting from: " << getPrice()
         << " EGP" << endl;
}
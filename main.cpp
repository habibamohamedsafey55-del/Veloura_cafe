#include <iostream>
#include "product.h"

using namespace std;

int main() {
    Product p1("Cappuccino", 90.0);
    Product p2("Latte", 85.0);
    Product p3("Croissant", 55.0);

    cout << "--- Initial Products ---\n";
    p1.displayDetails();
    p2.displayDetails();
    p3.displayDetails();

    p2.setPrice(95.0);
    p3.setName("Butter Croissant");

    cout << "\n--- After Using Setters & Getters ---\n";
    cout << "Updated Latte Price: " << p2.getPrice() << " EGP\n";
    cout << "Updated Croissant Name: " << p3.getName() << endl;
    p2.displayDetails();
    p3.displayDetails();

    return 0;
} 
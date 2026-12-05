#include <iostream>
#include "product.h"
#include "person.h"
#include "menu.h"

using namespace std;

int main() {
    Menu menu;

    // Create some products
    Product* product1 = new Product("Coffee", 60.0);
    Product* product2 = new Product("Tea", 45.0);
    Product* product3 = new Product("Sandwich", 120.0);

    // Add products to the menu
    menu.addProduct(product1);
    menu.addProduct(product2);
    menu.addProduct(product3);

    // Display the menu
    menu.displayMenu();

    // Test Person class
    Person person1("Nour", "01000000000");
    cout << "\n--- Person Info ---\n";
    person1.displayInfo();

    // Clean up dynamically allocated memory
    delete product1;
    delete product2;
    delete product3;

    return 0;
}
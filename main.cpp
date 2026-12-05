#include<iostream>
#include "product.h"
#include"person.h"
#include"menu.h"
using namespace std;
int main() {
	Menu menu;
	// Create some products
	Product* product1 = new Product("Coffee", 2.50);
	Product* product2 = new Product("Tea", 2.00);
	Product* product3 = new Product("Sandwich", 5.00);
	// Add products to the menu
	menu.addProduct(product1);
	menu.addProduct(product2);
	menu.addProduct(product3);
	// Display the menu
	menu.displayMenu();
	// Clean up dynamically allocated memory
	delete product1;
	delete product2;
	delete product3;
	return 0;

}

#include <iostream>
#include <string>

#include "Product.h"
#include "Person.h"
#include "Menu.h"
#include "Order.h"

using namespace std;

// Function to let the user select products
void createOrder(Menu& menu, Order& order) {

    menu.displayMenu();

    char choice;

    do {
        int productNumber;

        cout << "\nChoose a product: ";
        cin >> productNumber;

        Product* selectedProduct = menu.getProduct(productNumber - 1);

        if (selectedProduct != nullptr) {

            order.addItem(selectedProduct);

            cout << selectedProduct->getName()
                << " selected successfully!\n";

        }
        else {
            cout << "Invalid product number!\n";
        }

        cout << "\nAdd another product? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');
}


// Function to compare prices
void comparePrices(Menu& menu) {

    if (menu.getItemCount() == 0) {
        cout << "No products available.\n";
        return;
    }

    Product* cheapest = menu.getProduct(0);
    Product* mostExpensive = menu.getProduct(0);

    for (int i = 1; i < menu.getItemCount(); i++) {

        Product* p = menu.getProduct(i);

        if (p->getPrice() < cheapest->getPrice()) {
            cheapest = p;
        }

        if (p->getPrice() > mostExpensive->getPrice()) {
            mostExpensive = p;
        }
    }

    cout << "\n========== PRICE COMPARISON ==========\n";

    cout << "Cheapest: "
        << cheapest->getName()
        << " - " << cheapest->getPrice() << " EGP\n";

    cout << "Most Expensive: "
        << mostExpensive->getName()
        << " - " << mostExpensive->getPrice() << " EGP\n";

    cout << "Price Difference: "
        << mostExpensive->getPrice() - cheapest->getPrice()
        << " EGP\n";

    cout << "======================================\n";
}


int main() {

    // 1. Create Products

    Product p1("Cappuccino", 80);
    Product p2("Latte", 90);
    Product p3("Americano", 65);
    Product p4("Mocha", 100);
    Product p5("Iced Coffee", 85);

    Product p6("Croissant", 55);
    Product p7("Muffin", 45);
    Product p8("Donut", 40);
    Product p9("Cheesecake", 95);

    Product p10("Cappuccino + Croissant", 120);
    Product p11("Latte + Muffin", 125);
    Product p12("Americano + Donut", 95);


    // 2. Create Menus

    Menu drinks;
    Menu bakery;
    Menu combos;

    drinks.addProduct(&p1);
    drinks.addProduct(&p2);
    drinks.addProduct(&p3);
    drinks.addProduct(&p4);
    drinks.addProduct(&p5);

    bakery.addProduct(&p6);
    bakery.addProduct(&p7);
    bakery.addProduct(&p8);
    bakery.addProduct(&p9);

    combos.addProduct(&p10);
    combos.addProduct(&p11);
    combos.addProduct(&p12);


    // 3. Create Customer and Order

    string customerName;
    string customerPhone;

    cout << "Enter your name: ";
    getline(cin, customerName);

    cout << "Enter your phone: ";
    getline(cin, customerPhone);

    Person customer(customerName, customerPhone);

    Order order;

    int choice;

    // 4. Main Menu

    do {

        cout << "\n========================================\n";
        cout << "              VELOURA\n";
        cout << "           CAFE & BAKERY\n";
        cout << "========================================\n";

        cout << "\n         Welcome to Veloura!\n\n";

        cout << "1. View Drinks\n";
        cout << "2. View Bakery\n";
        cout << "3. View Combos\n";
        cout << "4. Compare Prices\n";
        cout << "5. Create Your Order\n";
        cout << "6. View Order Summary\n";
        cout << "7. Exit\n";

        cout << "\nChoose an option: ";
        cin >> choice;


        switch (choice) {

        case 1:
            drinks.displayMenu();
            break;

        case 2:
            bakery.displayMenu();
            break;

        case 3:
            combos.displayMenu();
            break;

        case 4:
            cout << "\nCompare Drinks:\n";
            comparePrices(drinks);
            cout << "\nCompare Bakery:\n";
            comparePrices(bakery);
            break;

        case 5: {

            cout << "\n1. Drinks\n";
            cout << "2. Bakery\n";
            cout << "3. Combos\n";

            cout << "Choose a category: ";

            int category;
            cin >> category;

            if (category == 1) {
                createOrder(drinks, order);
            }
            else if (category == 2) {
                createOrder(bakery, order);
            }
            else if (category == 3) {
                createOrder(combos, order);
            }
            else {
                cout << "Invalid category!\n";
            }

            break;
        }

        case 6:
            cout << "\nCustomer Information:\n";
            customer.displayInfo();

            order.printReceipt();
            break;

        case 7:
            cout << "\nThank you for choosing VELOURA!\n";
            break;

        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 7);


    return 0;
}

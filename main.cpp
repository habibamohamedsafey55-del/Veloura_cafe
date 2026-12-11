#include <iostream>
#include <string>

#include "Product.h"
#include "Person.h"
#include "Menu.h"
#include "Order.h"
#include "Drink.h"
#include "Food.h"
#include "Customer.h"
#include "Employee.h"
#include "Chef.h"
#include "Cashier.h"

using namespace std;


#pragma warning(disable: 28182)

// Function to let the user select products
void createOrder(Menu& menu, Order& order) {

    menu.displayMenu();

    char choice;

    do {
        int productNumber;

        cout << "\nChoose a product: ";
        cin >> productNumber;

        Product* selectedProduct = menu.getProduct(productNumber - 1);

        // Check for an invalid product first, so the rest of the code
        // can safely use selectedProduct (no NULL pointer warning).
        if (selectedProduct == nullptr) {
            cout << "Invalid product number!\n";
        }
        else {

            Drink* selectedDrink = dynamic_cast<Drink*>(selectedProduct);

            if (selectedDrink != nullptr) {

                selectedDrink->displaySizes();

                int sizeChoice;

                cout << "\nChoose size: ";
                cin >> sizeChoice;

                while (sizeChoice < 1 || sizeChoice > 3) {
                    cout << "Invalid size! Choose 1, 2, or 3: ";
                    cin >> sizeChoice;
                }

                string size;

                if (sizeChoice == 1)
                    size = "Small";
                else if (sizeChoice == 2)
                    size = "Medium";
                else
                    size = "Large";

                double finalPrice = selectedDrink->getPriceForSize(sizeChoice);

                if (order.addItem(selectedProduct, size, finalPrice)) {
                    cout << selectedProduct->getName()
                        << " (" << size << ") selected successfully!\n";
                }
                else {
                    cout << "Order is full!\n";
                }
            }
            else {

                if (order.addItem(selectedProduct)) {
                    cout << selectedProduct->getName()
                        << " selected successfully!\n";
                }
                else {
                    cout << "Order is full!\n";
                }
            }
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

// Function to display the staff information (polymorphism through Employee*)
void displayStaff(Employee* staff[], int count) {

    cout << "\n============== OUR STAFF ==============\n";

    for (int i = 0; i < count; i++) {
        cout << "\nStaff Member " << i + 1 << ":\n";
        staff[i]->displayInfo();
    }

    cout << "\n=======================================\n";
}

// Function to show the duty of every staff member (polymorphism)
void displayDuties(Employee* staff[], int count) {

    cout << "\n============= STAFF DUTIES ============\n";

    for (int i = 0; i < count; i++) {
        cout << staff[i]->getEmployeeID() << " - ";
        staff[i]->performDuty();
    }

    cout << "=======================================\n";
}


int main() {

    // 1. Create Products

  // Drinks
    Drink p1("Cappuccino", 60, 80, 100);
    Drink p2("Latte", 65, 85, 105);
    Drink p3("Americano", 50, 65, 80);
    Drink p4("Mocha", 75, 95, 115);
    Drink p5("Iced Coffee", 65, 85, 105);

    // Bakery
    Food p6("Croissant", 55, "Bakery");
    Food p7("Muffin", 50, "Bakery");
    Food p8("Donut", 45, "Bakery");
    Food p9("Cheesecake", 110, "Cake");
    Food p13("Chocolate Cake", 100, "Cake");
    Food p14("Red Velvet Cake", 115, "Cake");
    Food p15("Brownies", 65, "Bakery");
    Food p16("Cookies", 35, "Bakery");
    Food p17("Cinnamon Roll", 70, "Bakery");
    Food p18("Chicken Sandwich", 95, "Sandwich");
    Food p19("Club Sandwich", 125, "Sandwich");
    Food p20("Turkey Sandwich", 110, "Sandwich");

    // Combos
    Product p10("Cappuccino + Croissant", 125);
    Product p11("Latte + Muffin", 130);
    Product p12("Americano + Donut", 100);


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
    bakery.addProduct(&p13);
    bakery.addProduct(&p14);
    bakery.addProduct(&p15);
    bakery.addProduct(&p16);
    bakery.addProduct(&p17);
    bakery.addProduct(&p18);
    bakery.addProduct(&p19);
    bakery.addProduct(&p20);


    combos.addProduct(&p10);
    combos.addProduct(&p11);
    combos.addProduct(&p12);


    // 3. Create Staff (Employees)

    Chef chef("Ahmed Hassan", "01012345678", 101, 8000);
    Cashier cashier("Sara Ali", "01198765432", 102, 6000);

    // Store the staff in an array of Employee pointers
    const int STAFF_COUNT = 2;
    Employee* staff[STAFF_COUNT] = { &chef, &cashier };


    // 4. Create Customer and Order

    string customerName;
    string customerPhone;

    cout << "Enter your name: ";
    getline(cin, customerName);

    cout << "Enter your phone: ";
    getline(cin, customerPhone);

    // Customer ID = 1, loyalty points start at 0
    Customer customer(customerName, customerPhone, 1, 0);

    Order order;

    int choice;

    // 5. Main Menu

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
        cout << "7. View Our Staff\n";
        cout << "8. View Staff Duties\n";
        cout << "9. Exit\n";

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
            displayStaff(staff, STAFF_COUNT);
            break;

        case 8:
            displayDuties(staff, STAFF_COUNT);
            break;

        case 9:
            cout << "\nThank you for choosing VELOURA!\n";
            break;

        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 9);


    return 0;
}
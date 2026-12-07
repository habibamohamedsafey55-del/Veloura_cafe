
#include "Order.h"

Order::Order() : items{}, itemCount(0) {
}

bool Order::addItem(Product* p) {
    if (p != nullptr && itemCount < 20) {
        items[itemCount] = p;
        itemCount++;
        return true;
    }

    return false;
}

double Order::calculateTotal() const {
    double total = 0;

    for (int i = 0; i < itemCount; i++) {
        total += items[i]->getPrice();
    }

    return total;
}

void Order::printReceipt() const {
    cout << "\n========================================\n";
    cout << "              ORDER SUMMARY\n";
    cout << "========================================\n";

    for (int i = 0; i < itemCount; i++) {
        cout << items[i]->getName()
            << "              "
            << items[i]->getPrice() << " EGP\n";
    }

    cout << "----------------------------------------\n";

    cout << "Total Price: "
        << calculateTotal() << " EGP\n";

    cout << "========================================\n";
}


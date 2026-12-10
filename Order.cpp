#include "Order.h"

Order::Order() : items{}, selectedSizes{}, itemPrices{}, itemCount(0) {
}

bool Order::addItem(Product* p, string size, double price) {

    if (p != nullptr && itemCount < 20) {

        items[itemCount] = p;
        selectedSizes[itemCount] = size;

        if (price >= 0)
            itemPrices[itemCount] = price;
        else
            itemPrices[itemCount] = p->getPrice();

        itemCount++;
        return true;
    }

    return false;
}

double Order::calculateTotal() const {

    double total = 0;

    for (int i = 0; i < itemCount; i++) {
        total += itemPrices[i];
    }

    return total;
}

void Order::printReceipt() const {

    cout << "\n========================================\n";
    cout << "              ORDER SUMMARY\n";
    cout << "========================================\n";

    for (int i = 0; i < itemCount; i++) {

        cout << items[i]->getName();

        if (selectedSizes[i] != "") {
            cout << " (" << selectedSizes[i] << ")";
        }

        cout << "              "
             << itemPrices[i] << " EGP\n";
    }

    cout << "----------------------------------------\n";

    cout << "Total Price: "
         << calculateTotal() << " EGP\n";

    cout << "========================================\n";
}

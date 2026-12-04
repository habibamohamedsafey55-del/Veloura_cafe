#include "menu.h"

Menu::Menu() {
    itemCount = 0;
    for (int i = 0; i < 20; i++) {
        items[i] = nullptr;
    }
}

Menu::~Menu() {}

int Menu::getItemCount() const {
    return itemCount;
}

bool Menu::addProduct(Product* p) {
    if (p != nullptr && itemCount < 20) {
        items[itemCount] = p;
        itemCount++;
        return true;
    }
    return false;
}

Product* Menu::getProduct(int index) const {
    if (index >= 0 && index < itemCount) {
        return items[index];
    }
    return nullptr;
}

void Menu::displayMenu() const {
    cout << "\n===== VELOURA CAFE MENU =====\n";
    if (itemCount == 0) {
        cout << "Menu is currently empty.\n";
    } else {
        for (int i = 0; i < itemCount; i++) {
            cout << (i + 1) << ". ";
            items[i]->displayDetails();
        }
    }
    cout << "=============================\n";
}
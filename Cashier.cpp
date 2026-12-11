#include "Cashier.h"

Cashier::Cashier(string name, string phone, int id, double salary)
    : Employee(name, phone, id, salary) {
}

void Cashier::performDuty() const {
    cout << "Duty: Handling customer orders and payments." << endl;
}


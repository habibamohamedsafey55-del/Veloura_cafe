#include "Chef.h"

Chef::Chef(string name, string phone, int id, double salary)
    : Employee(name, phone, id, salary) {
}

void Chef::performDuty() const {
    cout << "Duty: Preparing food, desserts, and drinks." << endl;
}
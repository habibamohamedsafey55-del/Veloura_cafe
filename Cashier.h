#pragma once

#include "Employee.h"

// Cashier inherits the common employee data and behavior.
class Cashier : public Employee {
public:
    Cashier(string name, string phone, int id, double salary);

    void performDuty() const override;
};


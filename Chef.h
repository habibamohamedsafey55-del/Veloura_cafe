#pragma once

#include <iostream>
#include <string>
#include "Employee.h"

using namespace std;

// Chef inherits the common employee data and behavior.
class Chef : public Employee {
public:
    Chef(string name, string phone, int id, double salary);

    void performDuty() const override;
};
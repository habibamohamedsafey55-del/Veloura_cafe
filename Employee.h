#pragma once

#include <iostream>
#include <string>
#include "person.h"

using namespace std;

// Employee is a derived class of Person.
class Employee : public Person {
private:
    int employeeID;
    double salary;

public:
    Employee(string name, string phone, int id, double employeeSalary);

    int getEmployeeID() const;
    double getSalary() const;

    void setEmployeeID(int id);
    void setSalary(double employeeSalary);

    void displayInfo() const override;
    virtual void performDuty() const;
};



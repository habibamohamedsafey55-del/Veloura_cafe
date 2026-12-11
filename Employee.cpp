#include "Employee.h"

Employee::Employee(string name, string phone, int id, double employeeSalary)
    : Person(name, phone) {
    setEmployeeID(id);
    setSalary(employeeSalary);
}

int Employee::getEmployeeID() const {
    return employeeID;
}

double Employee::getSalary() const {
    return salary;
}

void Employee::setEmployeeID(int id) {
    employeeID = (id > 0) ? id : 0;
}

void Employee::setSalary(double employeeSalary) {
    salary = (employeeSalary >= 0) ? employeeSalary : 0;
}

void Employee::displayInfo() const {
    cout << "===== EMPLOYEE INFORMATION =====" << endl;
    Person::displayInfo();
    cout << "Employee ID: " << employeeID << endl;
    cout << "Salary: " << salary << " EGP" << endl;
}

void Employee::performDuty() const {
    cout << "Performing general employee duties." << endl;
}


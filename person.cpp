#include "person.h"

Person::Person(string n, string p) {
    setName(n);
    setPhone(p);
}

Person::~Person() {}

string Person::getName() const {
    return name;
}

string Person::getPhone() const {
    return phone;
}

void Person::setName(string n) {
    if (!n.empty()) {
        name = n;
    }
}

void Person::setPhone(string p) {
    if (!p.empty()) {
        phone = p;
    }
}

void Person::displayInfo() const {
    cout << "Name: " << name
         << " | Phone: " << phone << endl;
}
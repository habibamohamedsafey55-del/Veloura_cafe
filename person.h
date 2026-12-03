#pragma once
#include <iostream>
#include <string>

using namespace std;

class Person {
private:
    string name;
    string phone;

public:
    Person(string n, string p);
    virtual ~Person();

    string getName() const;
    string getPhone() const;

    void setName(string n);
    void setPhone(string p);

    virtual void displayInfo() const;
};
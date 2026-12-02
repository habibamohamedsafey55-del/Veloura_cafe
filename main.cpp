#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

struct Student {
    int id;
    char name[40];
    float gpa;
};

// 1. Add New Student & Append
void addStudent() {
    ofstream out("students.dat", ios::binary | ios::app);
    Student s;

    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin >> s.name;
    cout << "Enter GPA: ";
    cin >> s.gpa;

    out.write((char*)&s, sizeof(s));
    out.close();
    cout << "Saved!\n";
}

// 2. Display All Students
void displayAll() {
    ifstream in("students.dat", ios::binary);
    Student s;

    cout << "\n--- All Students ---\n";
    while (in.read((char*)&s, sizeof(s))) {
        cout << "ID: " << s.id << " | Name: " << s.name << " | GPA: " << s.gpa << endl;
    }
    in.close();
}

// 3. Search by ID
void searchStudent() {
    ifstream in("students.dat", ios::binary);
    Student s;
    int id;
    bool found = false;

    cout << "Enter ID to search: ";
    cin >> id;

    while (in.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            cout << "Found -> ID: " << s.id << ", Name: " << s.name << ", GPA: " << s.gpa << endl;
            found = true;
            break;
        }
    }
    if (!found) cout << "Not found!\n";
    in.close();
}

// 4. Update Student
void updateStudent() {
    fstream file("students.dat", ios::binary | ios::in | ios::out);
    Student s;
    int id;
    bool found = false;

    cout << "Enter ID to update: ";
    cin >> id;

    while (file.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            cout << "Enter new Name: ";
            cin >> s.name;
            cout << "Enter new GPA: ";
            cin >> s.gpa;

            file.seekp(-(int)sizeof(s), ios::cur);
            file.write((char*)&s, sizeof(s));
            found = true;
            cout << "Updated!\n";
            break;
        }
    }
    if (!found) cout << "Not found!\n";
    file.close();
}

// 5. Delete Student
void deleteStudent() {
    ifstream in("students.dat", ios::binary);
    ofstream temp("temp.dat", ios::binary);
    Student s;
    int id;
    bool found = false;

    cout << "Enter ID to delete: ";
    cin >> id;

    while (in.read((char*)&s, sizeof(s))) {
        if (s.id == id) {
            found = true;
        } else {
            temp.write((char*)&s, sizeof(s));
        }
    }

    in.close();
    temp.close();

    remove("students.dat");
    rename("temp.dat", "students.dat");

    if (found) cout << "Deleted!\n";
    else cout << "Not found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n1. Add / Append Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search by ID\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) addStudent();
        else if (choice == 2) displayAll();
        else if (choice == 3) searchStudent();
        else if (choice == 4) updateStudent();
        else if (choice == 5) deleteStudent();

    } while (choice != 0);

    return 0;
}
#include <iostream>
using namespace std;

class PersonalDetails {
public:
    string name;
    int age;

    void getPersonalDetails() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
};

class SalaryDetails {
public:
    float salary;

    void getSalaryDetails() {
        cout << "Enter salary: ";
        cin >> salary;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    void display() {
        cout << "\nEmployee Details";
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nSalary: " << salary;
    }
};

class Shape {
public:
    void showShape() {
        cout << "\nThis is a Shape";
    }
};

class Circle : public Shape {
public:
    void showCircle() {
        cout << "\nThis is a Circle";
    }
};

class Rectangle : public Shape {
public:
    void showRectangle() {
        cout << "\nThis is a Rectangle";
    }
};

int main() {
    Employee e;
    e.getPersonalDetails();
    e.getSalaryDetails();
    e.display();

    Circle c;
    c.showShape();
    c.showCircle();

    Rectangle r;
    r.showShape();
    r.showRectangle();

    return 0;
}
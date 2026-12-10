// Multiple inheritance (PersonalDetails, SalaryDetails, Employee)
// Hierarchical inheritance (Shape, Circle, Rectangle)
#include <iostream>
#include <string>
using namespace std;

// ---------- Multiple inheritance ----------
class PersonalDetails {
protected:
    string name;
    int age;
public:
    void getPersonal(string n, int a) { name = n; age = a; }
    void showPersonal() { cout << "Name: " << name << ", Age: " << age << endl; }
};

class SalaryDetails {
protected:
    double basic, bonus;
public:
    void getSalary(double b, double bn) { basic = b; bonus = bn; }
    void showSalary() { cout << "Basic: " << basic << ", Bonus: " << bonus << endl; }
};

class Employee : public PersonalDetails, public SalaryDetails {
    int empId;
public:
    void getEmployee(int id, string n, int a, double b, double bn) {
        empId = id;
        getPersonal(n, a);
        getSalary(b, bn);
    }
    void showEmployee() {
        cout << "Employee ID: " << empId << endl;
        showPersonal();
        showSalary();
        cout << "Total Salary: " << basic + bonus << endl;
    }
};

// ---------- Hierarchical inheritance ----------
class Shape {
protected:
    string name;
public:
    Shape(string n) : name(n) {}
    void showName() { cout << "Shape: " << name << endl; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double radius) : Shape("Circle"), r(radius) {}
    void area() { showName(); cout << "Area: " << 3.14159 * r * r << endl; }
};

class Rectangle : public Shape {
    double l, w;
public:
    Rectangle(double len, double wid) : Shape("Rectangle"), l(len), w(wid) {}
    void area() { showName(); cout << "Area: " << l * w << endl; }
};

int main() {
    cout << "--- Multiple Inheritance ---" << endl;
    Employee e;
    e.getEmployee(1, "Anita", 28, 50000, 5000);
    e.showEmployee();

    cout << "\n--- Hierarchical Inheritance ---" << endl;
    Circle c(5);
    Rectangle r(4, 6);
    c.area();
    r.area();
    return 0;
}
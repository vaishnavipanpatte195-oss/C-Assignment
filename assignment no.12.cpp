// Hybrid inheritance using virtual base class + ambiguity resolution with scope resolution operator
#include <iostream>
using namespace std;

// ---------- Hybrid inheritance with virtual base ----------
class Person {
protected:
    string name;
public:
    Person(string n = "Unknown") : name(n) { cout << "Person constructor" << endl; }
};

class Student : virtual public Person {
protected:
    int marks;
public:
    Student(int m = 0) : marks(m) {}
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    Employee(double s = 0) : salary(s) {}
};

class Intern : public Student, public Employee {
public:
    Intern(string n, int m, double s) : Person(n), Student(m), Employee(s) {}
    void display() {
        cout << "Name: " << name << ", Marks: " << marks << ", Stipend: " << salary << endl;
    }
};

// ---------- Ambiguity resolution ----------
class A {
public:
    void show() { cout << "Show from class A" << endl; }
};

class B {
public:
    void show() { cout << "Show from class B" << endl; }
};

class C : public A, public B {
public:
    void display() {
        A::show();   // resolve using scope resolution operator
        B::show();
    }
};

int main() {
    cout << "--- Hybrid (Virtual) Inheritance ---" << endl;
    Intern i("Kiran", 85, 10000);
    i.display();

    cout << "\n--- Ambiguity Resolution ---" << endl;
    C obj;
    obj.display();
    obj.A::show();
    obj.B::show();
    return 0;
}
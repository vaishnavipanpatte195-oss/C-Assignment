// Single inheritance (Person, Student) and multilevel inheritance (Vehicle, Car, ElectricCar)
#include <iostream>
#include <string>
using namespace std;

// ---------- Single inheritance ----------
class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) : name(n), age(a) {}
    void displayPerson() { cout << "Name: " << name << ", Age: " << age << endl; }
};

class Student : public Person {
    int rollNo;
    float marks;
public:
    Student(string n, int a, int r, float m) : Person(n, a), rollNo(r), marks(m) {}
    void displayStudent() {
        displayPerson();
        cout << "Roll No: " << rollNo << ", Marks: " << marks << endl;
    }
};

// ---------- Multilevel inheritance ----------
class Vehicle {
protected:
    string brand;
    int speed;
public:
    Vehicle(string b, int s) : brand(b), speed(s) {}
    void displayVehicle() { cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl; }
};

class Car : public Vehicle {
protected:
    int seats;
public:
    Car(string b, int s, int st) : Vehicle(b, s), seats(st) {}
    void displayCar() {
        displayVehicle();
        cout << "Seats: " << seats << endl;
    }
};

class ElectricCar : public Car {
    int batteryCapacity;
public:
    ElectricCar(string b, int s, int st, int bat) : Car(b, s, st), batteryCapacity(bat) {}
    void displayElectricCar() {
        displayCar();
        cout << "Battery Capacity: " << batteryCapacity << " kWh" << endl;
    }
};

int main() {
    cout << "--- Single Inheritance ---" << endl;
    Student s("Rahul", 20, 101, 88.5);
    s.displayStudent();

    cout << "\n--- Multilevel Inheritance ---" << endl;
    ElectricCar e("Tesla", 200, 5, 75);
    e.displayElectricCar();
    return 0;
}
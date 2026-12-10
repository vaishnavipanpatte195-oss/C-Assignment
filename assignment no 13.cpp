// Function overloading (Calculator) and operator overloading (Distance +)
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }
    int add(int a, int b, int c) { return a + b + c; }
};

class Distance {
    int feet, inches;
public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {}
    Distance operator+(const Distance &d) {
        Distance r;
        r.inches = inches + d.inches;
        r.feet = feet + d.feet + r.inches / 12;
        r.inches %= 12;
        return r;
    }
    void display() { cout << feet << " feet " << inches << " inches" << endl; }
};

int main() {
    Calculator c;
    cout << "add(int, int): " << c.add(5, 3) << endl;
    cout << "add(double, double): " << c.add(2.5, 3.7) << endl;
    cout << "add(int, int, int): " << c.add(1, 2, 3) << endl;

    Distance d1(5, 9), d2(3, 6), d3;
    d3 = d1 + d2;
    cout << "Sum of distances: ";
    d3.display();
    return 0;
}
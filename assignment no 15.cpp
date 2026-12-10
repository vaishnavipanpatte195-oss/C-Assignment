#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;

    virtual ~Shape() {}
};

class Rectangle : public Shape {
public:
    int length, breadth;

    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    void area() override {
        cout << "\nArea of Rectangle: "
             << length * breadth;
    }

    void display() {
        cout << "\nLength: " << this->length;
        cout << "\nBreadth: " << this->breadth;
    }
};

int main() {
    Rectangle r(10, 5);

    Rectangle *ptr = &r;

    ptr->display();
    ptr->area();

    Shape *s = &r;
    s->area();

    return 0;
}
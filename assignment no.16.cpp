#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
T minimum(T a, T b) {
    return (a < b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Integer Maximum: " << maximum(x, y);
    cout << "\nInteger Minimum: " << minimum(x, y);

    swapValues(x, y);

    cout << "\nAfter Swapping: " << x << " " << y;

    float a = 5.5, b = 2.5;

    cout << "\n\nFloat Maximum: " << maximum(a, b);
    cout << "\nFloat Minimum: " << minimum(a, b);

    swapValues(a, b);

    cout << "\nAfter Swapping: " << a << " " << b;

    return 0;
}
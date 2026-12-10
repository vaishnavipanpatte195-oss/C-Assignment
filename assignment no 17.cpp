#include <iostream>
using namespace std;

template <class T>
class Calculator {
public:
    T a, b;

    void getValues() {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void calculate() {
        cout << "Addition: " << a + b;

        if (a > b)
            cout << "\nLarger Value: " << a;
        else
            cout << "\nLarger Value: " << b;
    }
};

int main() {
    cout << "Integer Calculator\n";

    Calculator<int> c1;
    c1.getValues();
    c1.calculate();

    cout << "\n\nFloat Calculator\n";

    Calculator<float> c2;
    c2.getValues();
    c2.calculate();

    return 0;
}
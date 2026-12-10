#include <iostream>
using namespace std;

int main() {
    int a, b;

    try {
        cout << "Enter two numbers: ";
        cin >> a >> b;

        if (b == 0) {
            throw 0;
        }

        cout << "Division: " << a / b;
    }
    catch (int x) {
        cout << "Error: Division by zero!";
    }

    try {
        int balance = 5000;
        int amount;

        cout << "\n\nEnter withdrawal amount: ";
        cin >> amount;

        if (amount > balance) {
            throw "Insufficient Balance!";
        }

        if (amount <= 0) {
            throw "Invalid Withdrawal Amount!";
        }

        balance = balance - amount;

        cout << "Remaining Balance: " << balance;
    }
    catch (const char* msg) {
        cout << "Error: " << msg;
    }

    try {
        throw 10.5;
    }
    catch (int x) {
        cout << "\nInteger Exception";
    }
    catch (double x) {
        cout << "\nDouble Exception Caught";
    }
    catch (...) {
        cout << "\nUnknown Exception";
    }

    return 0;
}
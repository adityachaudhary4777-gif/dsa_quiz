#include <iostream>
using namespace std;

int main() {
    double x, y;
    char op;

    cin >> x >> y >> op;

    switch (op) {
        case '+':
            cout << "Result: " << x + y;
            break;

        case '-':
            cout << "Result: " << x - y;
            break;

        case '*':
            cout << "Result: " << x * y;
            break;

        case '/':
            if (y == 0)
                cout << "Error: Division by zero";
            else
                cout << "Result: " << x / y;
            break;

        default:
            cout << "Invalid operator";
    }

    cout << "\n";
    return 0;
}
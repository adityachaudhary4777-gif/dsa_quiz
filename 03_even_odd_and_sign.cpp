#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n > 0)
        cout << "Sign: Positive";
    else if (n < 0)
        cout << "Sign: Negative";
    else
        cout << "Sign: Zero";

    if (n % 2 == 0)
        cout << " | Parity: Even\n";
    else
        cout << " | Parity: Odd\n";

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    int temp = n;
    int digits = 0;
    int digitSum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        digitSum += digit;
        digits++;
        temp /= 10;
    }

    if (n == 0)
        digits = 1;

    cout << "Sum 1.." << n << ": " << sum
         << " | Digits: " << digits
         << " | Digit Sum: " << digitSum << "\n";

    return 0;
}
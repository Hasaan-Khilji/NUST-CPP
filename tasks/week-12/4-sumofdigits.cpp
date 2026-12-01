#include <iostream>

using namespace std;

int sumDigits(int n);

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n < 0) {
        cout << "Enter a non-negative number!";
        return 1;
    }

    cout << "Sum: " << sumDigits(n);

    return 0;
}

int sumDigits(int n) {
    if (n == 0) {
        return 0;
    }

    return (n % 10) + sumDigits(n/10);
}
#include <iostream>

using namespace std;

int reverse(int n, int rev);

int main() {
    int n;
    cout << "Enter a number to check: ";
    cin >> n;
    if (n < 0) {
        cout << "Enter a non-negative number!";
        return 1;
    }

    int rev = reverse(n, 0);

    cout << endl << "Reverse: " << rev << endl;

    if (rev == n) {
        cout << endl << n << " IS a palindrome!" << endl;
    } else {
        cout << endl << n << " is NOT a palindrome!" << endl;
    }
}

int reverse(int n, int rev) {
    if (n == 0) {
        return rev;
    }
    rev = (rev * 10) + (n % 10);

    return reverse(n / 10, rev);
}

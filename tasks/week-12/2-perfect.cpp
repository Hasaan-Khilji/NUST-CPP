#include <iostream>

using namespace std;

int count(int n);
bool isPerfect(int n, int factors[], int cnt);


int main() {
    int n; 
    cout << "Enter a number to check: ";
    cin >> n;
    if (n <= 0) {
        cout << "Enter a number greater than 0!";
        return 1;
    }
    int facnum = count(n);
    int factors[facnum];

    cout << endl;
    if (isPerfect(n, factors, facnum)) {
        cout << n << " IS a perfect number." << endl;
    } else {
        cout << n << " is NOT a perfect number." << endl; 
    }
    cout << endl << "Number of factors: " << facnum << endl;
    cout << endl << "FACTORS:" << endl;
    for (int i = 0; i < facnum; i++) {
        cout << factors[i] << ' ';
    }
    cout << endl;


    return 0;
}

int count(int n) {
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            count++;
        }
    }

    return count;
}
bool isPerfect(int n, int factors[], int cnt) {
    int sum = 0;
    int count = 0;
    for (int i = 1; i <= n; i ++) {
        if (i != n) {
            if (n % i == 0) {
                sum += i;
                factors[count] = i;
                count++;
            }
        } else {
            factors[count] = n;
        }
    }
    if (sum == n) {
        return true;
    } else {
        return false;
    }
}

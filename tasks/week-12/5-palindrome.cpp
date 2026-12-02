#include <iostream>

using namespace std;

bool palindrome(int arr[], int left, int right);

int main() {
    const int size = 10;
    int num[size];
    cout << "Enter 10 numbers:\n";
    for (int i = 0; i < size; i++)
    {
        cin >> num[i];
        if (num[i] < 0) {
            cout << "INVALID INPUT!";
            return 1;
        }
    }
    cout << endl << "Left to Right" << endl;
    for (int i =0; i < size; i++) {
        cout << num[i] << " ";
    }
    cout << endl << "Right to Left" << endl;
    for (int i = size - 1 ; i >= 0; i--) {
        cout << num[i] << " ";
    }

    if (palindrome(num, 0, size - 1)) {
        cout << endl << "Array IS a palindrome!" << endl;
    } else {
        cout << endl << "Array is NOT a palindrome!" << endl;
    }
}

bool palindrome(int arr[], int left, int right) {
    if (arr[left] != arr[right])
    return false;

    if (left >= right)
    return true;
    
    return palindrome(arr, left + 1, right - 1);
}

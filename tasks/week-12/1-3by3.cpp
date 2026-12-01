#include <iostream>

using namespace std;

int sumRow(int arr[3][3], int n);
int sumColumn(int arr[3][3], int n);

int main() {
    int array[3][3];

    cout << "Enter numbers for a 3 by 3 array: " << endl << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
           cout << "Number A" << i+1 << j+1 << ": ";
           cin >> array[i][j];
        }
    }

    cout << endl << "MATRIX:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
           cout << array[i][j] << ' ';
        }
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < 3; i++) {
        cout << "Sum of Row " << i+1 << ": " << sumRow(array, i+1) << endl;
    }
    for (int i = 0; i < 3; i++) {
        cout << "Sum of Column " << i+1 << ": " << sumColumn(array, i+1) << endl;
    }
    

    return 0;
}

int sumRow(int arr[3][3], int n) {
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        sum += arr[n-1][i]; 
    }
    return sum;
}

int sumColumn(int arr[3][3], int n) {
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        sum += arr[i][n-1]; 
    }
    return sum;
}

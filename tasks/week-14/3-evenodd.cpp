#include <iostream>
#include <fstream>

using namespace std;

int count(int arr[], int size, int& evens, int& odds) {
    ofstream even("data/evens.txt");
    if (!even.is_open()) {
        cout << "Could not open/create file: evens.txt";
        return 1;
    }

    ofstream odd("data/odds.txt");
    if (!even.is_open()) {
        cout << "Could not open/create file: odds.txt";
        return 1;
    }
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            evens++;
            even << arr[i] << '\n';
        } else {
            odds++;
            odd << arr[i] << '\n';
        }
    }

    even.close();
    odd.close();

    return 0;
}

int main () {
    int evens = 0, odds = 0;
    int size;

    cout << "Enter amount of numbers: ";
    cin >> size;

    int nums[size];
    cout << "Enter " << size << " numbers:\n";
    for (int i = 0; i < size; i++){
        while(!(cin >> nums[i]) || nums[i] <= 0){
            cout << "Please enter an positive, non-zero integer less than 2 billion: ";
            cin.clear();
            cin.ignore(__INT_MAX__, '\n');
        }
    }

    switch (count(nums, size, evens, odds)) {
        case 0:
            cout << "Number of evens: " << evens << '\n';
            cout << "Number of odds: " << odds << '\n';
            cout << "\nFiles evens.txt & odds.txt generated" << endl;
            break;

        default:
            return 1;
    }

    return 0;
}

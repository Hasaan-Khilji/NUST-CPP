#include <iostream>

using namespace std;

void input(int arr[], int size);

int main() {
    int size = 10;
    int arr[size];

    input(arr, size);

    int *ptr = arr;

    int search, replace;
    cout << "\nEnter number to search: ";
    while (!(cin >> search)) {
        cout << "Please enter a valid number: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    int index;
    bool found = false;
    for (int i = 0; i < size; i++) {
        if (*(ptr + i) == search) {
            index = i;
            found = true;
            break;
        }
    }

    if (found) {
        cout << "\nNumber found!\nDo you want to replace it?\n1) Yes\n2) No\n";
        int ch;
        while (!(cin >> ch) || ch < 1 || ch > 2) {
            cout << "Please enter a valid number: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        switch (ch) {
            case 1:
                cout << "Enter number to replace with: ";
                while (!(cin >> replace)) {
                    cout << "Please enter a valid number: ";
                    cin.clear();
                    cin.ignore(10000, '\n');
                }
                *(ptr + index) = replace;
                cout << "\n\nDisplaying all numbers:\n";
                for (int i = 0; i < size; i++) {
                    cout << *(ptr + i) << ' ';
                }
                break;
            case 2:
                break;
        }
    } else {
        cout << "\nNumber not found";
    }

    return 0;
}

void input(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter number # " << i + 1 << ": ";
        while (!(cin >> arr[i])) {
            cout << "Please enter a valid number: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }
}

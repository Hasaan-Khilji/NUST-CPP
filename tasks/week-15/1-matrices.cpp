#include <iostream>

using namespace std;

void input(int M[3][3]);
void add(int A[3][3], int B[3][3]);
void subtract(int A[3][3], int B[3][3]);
void transpose(int M[3][3]);
void display(int M[3][3]);

int main() {
    int A[3][3];
    int B[3][3];

    cout << "ENTER VALUES FOR MATRIX A\n\n";
    input(A);
    cout << "\n\nENTER VALUES FOR MATRIX B\n\n";
    input(B);

    int ch;
    cout << "\n\nWhat do you want to do?\n1) Add The Matrices\n2) Subtract the Matrices\n3) Display their Transpose\n0) Exit\n";
    while (!(cin >> ch) || ch > 3 || ch < 0) {
        cout << "Please enter a vaLid number!\n";
        cin.clear();
        cin.ignore(10000, '\n');
    };

    cout << "\nMATRIX A:\n";
    display(A);
    cout << "\nMATRIX B:\n";
    display(B);

    switch (ch) {
        case 1:
            cout << "\nSUM OF MATRICES";
            add(A, B);
            break;
        case 2:
            cout << "\nDIFFERENCES OF MATRICES";
            subtract(A, B);
            break;
        case 3:
            cout << "\nTRANSPOSE OF MATRIX A:\n";
            transpose(A);
            cout << "\nTRANSPOSE OF MATRIX B:\n";
            transpose(B);
            break;
        case 0:
            cout << "PROGRAM EXITED SUCCESSFULLY!";
            return 1;

    }

    return 0;
}

void input(int M[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Etner value for M" << i+1 << j+1 << ": ";
            while (!(cin >> M[i][j])) {
                cout << "Please enter an integer: ";
                cin.clear();
                cin.ignore(10000, '\n');
            } 
        }
    }
}

void add(int A[3][3], int B[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << A[i][j] + B[i][j] << ' ';
            cout << '\n';
        }
    }
}

void subtract(int A[3][3], int B[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << A[i][j] - B[i][j] << ' ';
        }
        cout << '\n';
    }
}

void transpose(int M[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << M[j][i] << ' ';
        }
        cout << '\n';
    }
}

void display(int M[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << M[i][j] << ' ';
        }
        cout << '\n';
    }
}

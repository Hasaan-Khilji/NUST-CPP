#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

struct Book {
    string ID;
    string title;
    string authorName;
    double price;
};

void input(Book books[], int index); 

bool checkID(string ID);

string trim(string s);

void display(Book books[], int size);

int main() {
    string filename = "books.txt";
    ofstream fout(filename);
    if (!fout.is_open()) {
        cout << "Error opening file: " << filename;
        return 1;
    }

    const int n = 5;
    Book books[n];
    for (int i = 0; i < n; i++) {
        input(books, i);
        fout << books[i].ID << ',';
        fout << books[i].title << ',';
        fout << books[i].authorName << ',';
        fout << books[i].price << '\n';
    }
    fout.close();

    ifstream fin(filename);
    if (!fin.is_open()) {
        cout << "Error opening file: " << filename;
        return 1;
    }

    string line;
    int counter = 0;
    int priceyCounter = 0;
    
    Book books2[n];
    Book priceyBooks[n];
    while (getline(fin, line)) {
        string value;
        stringstream ss(line);
        getline(ss, value, ',');
        books2[counter].ID = value;
        getline(ss, value, ',');
        books2[counter].title = value;
        getline(ss, value, ',');
        books2[counter].authorName = value;
        getline(ss, value);
        books2[counter].price = stod(value);

        if (books2[counter].price > 500) {
            priceyBooks[priceyCounter] = books2[counter];
            priceyCounter++;
        }
        counter++;
    }

    cout << "\n=======  All Books  =======\n\n";
    display(books2, counter);
    cout << '\n';

    cout << "\n====  Books with prices greater than 500  ====\n\n";
    display(priceyBooks, priceyCounter);

    return  0;
}

bool checkID(string ID) {
    string trimmedID = trim(ID);
    int length = trimmedID.length();
    if (length <= 0 || length > 15) {
        return false;
    }
    for (int i = 0; i < length; i++) {
        if (trimmedID[i] < '0' || trimmedID[i] > '9')
            return false;
    }
    return true;
}

string trim(string s) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n') {
            s.erase(i, 1);
            i--;
        }
    }
    return s;
}

void input(Book books[], int index) {
    cout << "\nEnter INFORMATION for book " << index + 1 << '\n';
    cout << "Book ID: ";
    getline(cin, books[index].ID);
    while(!checkID(books[index].ID)) {
        cout << "Please enter a valid ID (max 15 digits): ";
        getline(cin, books[index].ID);
    }
    books[index].ID = trim(books[index].ID);
    cout << "Title: ";
    getline(cin, books[index].title);
    while(books[index].title.length() <= 0) {
        cout << "Please enter a non-empty name: ";
        getline(cin, books[index].title);
    }
    cout << "Author: ";
    getline(cin, books[index].authorName);
    while(books[index].authorName.length() <= 0) {
        cout << "Please enter a non-empty name: ";
        getline(cin, books[index].authorName);
    }
    cout << "Price: ";
    while (!(cin >> books[index].price)) {
        cout << "Please Enter a valid value: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
    cin.ignore(10000, '\n');
}

void display(Book books[], int size) {
    cout << setw(16) << left << "ID";
    cout << setw(45) << left << "Title";
    cout << setw(30) << left << "Author Name";
    cout << setw(15) << left << "Price" << endl;

    cout << setw(106) << setfill('-') << '-' << setfill(' ') << endl;

    for (int i = 0; i < size; i++) {
        cout << setw(16) << left << books[i].ID;
        cout << setw(45) << left << books[i].title;
        cout << setw(30) << left << books[i].authorName;
        cout << setw(15) << left << books[i].price << endl;
    }

}

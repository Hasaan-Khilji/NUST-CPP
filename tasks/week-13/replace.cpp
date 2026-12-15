#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// A function that prints out a 'block' of string, much like setw().
// I didn't like using setw() alongwith right and left again and again so I created this
// block print funciton that prints out the argument string appended with a whitespace character
// (max - length of string) times.
// Defaults to 30 width block in case of no second argument
string stringSpace(string s, int max = 30);    // Function body below main function

string toUpper(string s, int i = 0);

int main() {
    // Initializing file input/output streams
    ifstream fin;
    ofstream fout;

    // Open the file. If data file can't be opened give error and return
    fin.open("data/data.txt");
    if (!fin) {
        cout << "File not found!";
        return 404;
    }

    // The whole printing in tabular form logic
    string line;
    int  itt = 1;
    int student = 1;
    cout << endl << stringSpace("Student") << stringSpace("Name") << stringSpace("CMS ID") << "Mids Marks";
    while(getline(fin, line)) {
        if (itt == 1) {
            cout << endl;
            cout << stringSpace("Student " + to_string(student) + ':');
            student++;
        }
        cout << stringSpace(line);
        if (itt == 3)
            itt = 0;
        itt++;
    }

    // Ask for name
    string query;
    cout << endl << "Enter name to search for: ";
    getline(cin, query);
    
    string search;
    fin.clear();
    fin.seekg(0, ios::beg);
    bool found = false;
    while (fin >> search) {
        if (toUpper(search) == toUpper(query)) {
            cout << "Found" << endl;
            found = true;
            break;
        }
    }
    if(!found)
        cout << "Not Found" << endl;
    fin.close();

    int* p = nullptr;
    cout << p << endl;
    if (p == nullptr) {
        cout << "Null Pointer";
    }


    return 0;
}

string stringSpace(string s, int max) {
    string meow = s;

    meow.append(" ");
    for(int i = 0; i < max - s.length(); i++) {
        meow.append(" ");
    }
    return meow;
}

string toUpper(string s, int i) {
    if (i >= s.length()) {
        return s;
    }

    s[i] = toupper(s[i]);
    return toUpper(s, i + 1);
}


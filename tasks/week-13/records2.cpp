#include <iostream>
#include <fstream>
#include <string>

using namespace std;

string stringSpace(string s, int max) {
    string meow = s;

    meow.append(" ");
    for(int i = 0; i < max - s.length(); i++) {
        meow.append(" ");
    }
    return meow;
}

int spaces = 30;

int main() {
    ifstream fin;
    ofstream fout;
    fout.open("data/records2.txt", ios::out);
    if (!fout) {
        cout << "File not found!";
        return 404;
    }

    string cms, firstname, lastname;
    float marks;
    for (int i = 0; i < 3; i++) {
        cout << "Input first name: ";
        cin >> firstname;
        cout << "Input last name: ";
        cin >> lastname;
        cout << "Enter CMS ID: ";
        cin >> cms;
        cout << "Enter Mids Marks: ";
        cin >> marks;

        fout << firstname << ' ' << lastname << endl;
        fout << cms << endl;
        fout << marks << endl;
    }
    fout.close();
    
    fout.open("data/records2.txt", ios::app);
    if (!fout) {
        cout << "File not found!";
        return 404;
    }
    for (int i = 0; i < 2; i++) {
        cout << "Input first name: ";
        cin >> firstname;
        cout << "Input last name: ";
        cin >> lastname;
        cout << "Enter CMS ID: ";
        cin >> cms;
        cout << "Enter Mids Marks: ";
        cin >> marks;

        fout << firstname << ' ' << lastname << endl;
        fout << cms << endl;
        fout << marks << endl;
    }

    fin.open("data/records2.txt");
    if (!fin) {
        cout << "File not found!";
        return 404;
    }

    string line;
    int  itt = 1;
    int student = 1;
    cout << endl << stringSpace("Student", spaces) << stringSpace("Name", spaces) << stringSpace("CMS ID", spaces) << "Mids Marks";
    while(getline(fin, line)) {
        if (itt == 1) {
            cout << endl;
            cout << stringSpace("Student " + to_string(student) + ':', spaces);
            student++;
        }
        cout << stringSpace(line, spaces);
        if (itt == 3)
            itt = 0;
        itt++;
    }
    fin.close();

    return 0;
}

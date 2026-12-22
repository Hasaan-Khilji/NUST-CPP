#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

struct Student {
    string rollNo;
    string name;
    double marks;
};

void input(Student students[], int index); 

bool checkrollNo(string rollNo);

string trim(string s);

void display(Student students[], int size);

int main() {
    string filename = "result.txt";
    ofstream fout(filename);
    if (!fout.is_open()) {
        cout << "Error opening file: " << filename;
        return 1;
    }

    const int n = 5;
    Student students[n];
    for (int i = 0; i < n; i++) {
        input(students, i);
        fout << students[i].rollNo << ',';
        fout << students[i].name << ',';
        fout << students[i].marks << '\n';
    }
    fout.close();

    ifstream fin(filename);
    if (!fin.is_open()) {
        cout << "Error opening file: " << filename;
        return 1;
    }

    string line;
    int counter = 0;
    int geniusCounter = 0;
    
    Student students2[n];
    Student geniusStudents[n];
    while (getline(fin, line)) {
        string value;
        stringstream ss(line);
        getline(ss, value, ',');
        students2[counter].rollNo = value;
        getline(ss, value, ',');
        students2[counter].name = value;
        getline(ss, value);
        students2[counter].marks = stod(value);

        if (students2[counter].marks >= 50) {
            geniusStudents[geniusCounter] = students2[counter];
            geniusCounter++;
        }
        counter++;
    }

    cout << "\n=======  All Students  =======\n\n";
    display(students2, counter);
    cout << '\n';

    cout << "\n====  Students with marks more than 50  ====\n\n";
    display(geniusStudents, geniusCounter);

    return  0;
}

bool checkrollNo(string rollNo) {
    string trimmedRollNo = trim(rollNo);
    int length = trimmedRollNo.length();
    if (length <= 0 || length > 15) {
        return false;
    }
    for (int i = 0; i < length; i++) {
        if (trimmedRollNo[i] < '0' || trimmedRollNo[i] > '9')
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

void input(Student students[], int index) {
    cout << "\nEnter INFORMATION for student " << index + 1 << '\n';
    cout << "Student Roll No. : ";
    getline(cin, students[index].rollNo);
    while(!checkrollNo(students[index].rollNo)) {
        cout << "Please enter a valid Roll No. (max 15 digits): ";
        getline(cin, students[index].rollNo);
    }
    students[index].rollNo = trim(students[index].rollNo);
    cout << "Name: ";
    getline(cin, students[index].name);
    while(students[index].name.length() <= 0) {
        cout << "Please enter a non-empty name: ";
        getline(cin, students[index].name);
    }
    cout << "Marks: ";
    while (!(cin >> students[index].marks)) {
        cout << "Please Enter a valid value: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
    cin.ignore(10000, '\n');
}

void display(Student students[], int size) {
    cout << setw(16) << left << "Roll No";
    cout << setw(45) << left << "Name";
    cout << setw(15) << left << "Marks" << endl;

    cout << setw(76) << setfill('-') << '-' << setfill(' ') << endl;

    for (int i = 0; i < size; i++) {
        cout << setw(16) << left << students[i].rollNo;
        cout << setw(45) << left << students[i].name;
        cout << setw(15) << left << students[i].marks << endl;
    }

}

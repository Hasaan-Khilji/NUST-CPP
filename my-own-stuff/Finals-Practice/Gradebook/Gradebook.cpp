#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

struct Student {
    int Rollno;
    string name;
    double marks[3];
    double average;
    char grade;
};

int loadStudents(const string &filename, Student arr[], int maxSize);  

void saveSummary(const string &filename, Student arr[], int count);

int main() {
    int maxSize = 10;
    Student students[maxSize];

    string infile = "student.txt";
    string outfile = "report.txt";

    saveSummary(outfile, students, loadStudents(infile, students, maxSize));

    cout << "Report generated~\n";

    return 0;
}

int loadStudents(const string &filename, Student arr[], int maxSize) {
    ifstream fin(filename);

    if (!fin.is_open()) {
        cout << "Could not open " << filename << '\n';
        return 0;
    }

    string meow;
    int i = 0;
    while (getline(fin, meow) && i < maxSize) {
        string temp;
        stringstream ss(meow);
        getline(ss, temp, ',');
        arr[i].Rollno = stoi(temp);
        getline(ss, temp, ',');
        arr[i].name = temp;
        getline(ss, temp, ',');
        arr[i].marks[0] = stod(temp);
        getline(ss, temp, ',');
        arr[i].marks[1] = stod(temp);
        getline(ss, temp, ',');
        arr[i].marks[2] = stod(temp);

        arr[i].average = (arr[i].marks[0] + arr[i].marks[1] + arr[i].marks[2]) / 3.0;
        if (arr[i].average >= 90) { arr[i].grade = 'A*';}
        else if (arr[i].average >= 80) { arr[i].grade = 'A';}
        else if (arr[i].average >= 70) { arr[i].grade = 'B';}
        else if (arr[i].average >= 60) { arr[i].grade = 'C';}
        else if (arr[i].average >= 50) { arr[i].grade = 'D';}
        else { arr[i].grade = 'F';}
        i++;
    }
    return i;
}

void saveSummary(const string &filename, Student arr[], int count) {
    ofstream fout(filename, ios::out);

    double avg = 0;
    int highest = 0;
    for (int i = 0; i < count; i++) {
        avg += arr[i].average;
        if (arr[i].average > arr[highest].average)
            highest = i;
    }
    avg /= count;

    fout << "Class Average: " << avg << '\n' << '\n';
    fout << "Highest scorrer: " << arr[highest].name << '\n' << '\n';
    fout << "Failed Students:" << '\n';
    for (int i = 0; i < count; i++) {
        if (arr[i].average < 50)
            fout << arr[i].name << '\n';
    }

}

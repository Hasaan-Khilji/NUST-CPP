#include <iostream>
#include <fstream>

using namespace std;

struct Student {
    int Rollno;
    string name;
    double marks[3];
    double average;
    char grade;
}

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


#include <iostream>
#include <fstream>

using namespace std;

struct employ {
    string name;
    double salary;
};

int main() {
    int n;
    cout << "Enter number of employs: ";
    cin >> n;
    employ employs[n];

    ofstream employ("employs.txt");
    if(!employ.is_open()) {
        cout << "Could not open/create employs.txt";
        return 1;
    }

    int highest = 0;
    for (int i = 0; i < n; i++) {
        cout << "Enter name of employ " << i + 1 << ": ";
        cin.ignore();
        getline(cin, employs[i].name);
        employ << employs[i].name << ',';
        cout << "Enter salary of " << employs[i].name << ": ";
        while (!(cin >> employs[i].salary) || employs[i].salary < 0) {
            cout << "Please enter a realistic positive number: ";
            cin.clear();
            cin.ignore(__INT_MAX__, '\n');
        }
        if (employs[i].salary > employs[highest].salary) highest = i;
        employ << employs[i].salary << '\n';
    }

    employ.close();

    cout << "\nFile Generated : employs.txt\n\n";
    cout << "Employ with highest salary: " << employs[highest].name << ", " << employs[highest].salary;

    return 0;
}

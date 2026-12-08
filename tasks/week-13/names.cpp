#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream fout;
    ifstream fin;
    fout.open("data/names.txt", ios::out);

    if (!fout) {
        cout << "File not found!";
        return 404;
    }
    string firstname;
    string lastname;
    for (int i = 0; i < 5; i++) {
        cout << "Input first name: ";
        cin >> firstname;
        cout << "Input last name: ";
        cin >> lastname;

        fout << firstname << ' ' << lastname << endl;
    }
    fout.close();
    cout << endl;
    fin.open("data/names.txt");
    string fullname;
    if(!fin) {
        cout << "File not found!";
        return 404;
    }
    while (getline(fin, fullname))
        cout << fullname << endl;

    fin.close();
    return 0;
}

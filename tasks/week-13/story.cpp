#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream fin;
    ofstream fout;

    fin.open("data/story.txt");
    if (!fin) {
        cout << "Couldn't open story.txt for reeading!";
        return 404;
    }

    string line;
    int lines = 0;
    int chars = 0;
    while(getline(fin, line)) {
        lines++;
        chars += line.length();
    }
    fin.close();

    cout << "Lines: " << lines << endl;
    cout << "Characters: " << chars << endl;

    return 0;
}
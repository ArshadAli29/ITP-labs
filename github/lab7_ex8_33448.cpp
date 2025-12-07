#include <iostream>
using namespace std;

int main() {
    int data[5][9];
    int i, j;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 9; j++) {
            data[i][j] = 0;
        }
    }

    for (i = 0; i < 5; i++) {
        cout << "Enter Student ID for student " << (i + 1) << ": ";
        cin >> data[i][0];

        cout << "Enter 5 course marks:\n";
        for (j = 1; j <= 5; j++) {
            cout << "Course " << j << ": ";
            cin >> data[i][j];
        }

        int totalMarks = 500;
        int obtained = 0;
        for (j = 1; j <= 5; j++) {
            obtained = obtained + data[i][j];
        }

        data[i][6] = totalMarks;
        data[i][7] = obtained;
        data[i][8] = (obtained * 100) / totalMarks;
    }

    cout << "\nFinal Table:\n";
    cout << "ID  C1 C2 C3 C4 C5  Total  Obtained  %\n";
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 9; j++) {
            cout << data[i][j] << "  ";
        }
        cout << endl;
    }

    return 0;
}

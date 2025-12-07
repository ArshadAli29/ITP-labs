#include <iostream>
using namespace std;

int main() {
    int group1[5];
    int group2[5];
    int common[5];
    int c = 0;

    cout << "Enter marks for first 5 students:\n";
    for (int i = 0; i < 5; i++) {
        cin >> group1[i];
    }

    cout << "Enter marks for next 5 students:\n";
    for (int i = 0; i < 5; i++) {
        cin >> group2[i];
    }

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (group1[i] == group2[j]) {
                bool already = false;
                for (int k = 0; k < c; k++) {
                    if (common[k] == group1[i]) {
                        already = true;
                        break;
                    }
                }
                if (!already) {
                    common[c] = group1[i];
                    c = c + 1;
                }
            }
        }
    }

    cout << "\nCommon marks:\n";
    if (c == 0) {
        cout << "No common marks found.\n";
    } else {
        for (int i = 0; i < c; i++) {
            cout << common[i] << " ";
        }
        cout << endl;
    }

    return 0;
}

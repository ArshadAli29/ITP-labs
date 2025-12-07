#include <iostream>
using namespace std;

int main() {
    int pass[10];
    int fail[10];
    int p = 0;
    int f = 0;
    int m;
    int i = 0;
    int psum = 0;
    int fsum = 0;

    while (i < 10) {
        cout << "Enter "<<i<< " student marks (-1 to stop): ";
        cin >> m;

        if (m == -1) {
            break;
        }

        if (m >= 5 && m <= 10) {
            pass[p] = m;
            psum = psum + m;
            p = p + 1;
        } else if (m >= 0 && m < 5) {
            fail[f] = m;
            fsum = fsum + m;
            f = f + 1;
        }

        i = i + 1;
    }

    cout << "\nPass marks:\n";
    for (int j = 0; j < p; j = j + 1) {
        cout << pass[j] << " ";
    }
    if (p > 0) {
        cout << "\nAverage = " << psum / p << endl;
    }

    cout << "\nFail marks:\n";
    for (int j = 0; j < f; j = j + 1) {
        cout << fail[j] << " ";
    }
    if (f > 0) {
        cout << "\nAverage = " << fsum / f << endl;
    }

    return 0;
}

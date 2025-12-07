#include <iostream>
using namespace std;

int main() {
    for (int a = -9; a <= 9; a++) {
        for (int b = -9; b <= 9; b++) {
            for (int c = -9; c <= 9; c++) {
                if (3 * a + 7 * b - 5 * c == 10) {
                    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
                }
            }
        }
    }

    return 0;
}

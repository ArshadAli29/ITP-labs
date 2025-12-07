#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    for (int i = 0; i < 3; i++) {
        int area = 100 + rand() % 900;
        int part1 = rand() % 1000;
        int part2 = rand() % 10000;

        if (part1 < 100) part1 += 100;
        if (part2 < 1000) part2 += 1000;

        cout << "(" << area << ")" << "  ";
        cout << part1 << "-" << part2 << endl;
    }

    return 0;
}

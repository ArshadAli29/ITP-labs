#include <iostream>
using namespace std;

int main() {
    int length[8], width[8], area[8];
    int i, maxArea = 0, maxIndex = 0;

    for (i = 0; i < 8; i++) {
        cout << "Enter length of land " << (i + 1) << ": ";
        cin >> length[i];
        cout << "Enter width of land " << (i + 1) << ": ";
        cin >> width[i];

        area[i] = length[i] * width[i];

        if (area[i] > maxArea) {
            maxArea = area[i];
            maxIndex = i;
        }
    }

    cout << "\nAreas of all land pieces:\n";
    for (i = 0; i < 8; i++) {
        cout << "Land " << (i + 1) << ": " << area[i] << endl;
    }

    cout << "\nLargest land is Land " << (maxIndex + 1) << " with area = " << maxArea << endl;

    return 0;
}

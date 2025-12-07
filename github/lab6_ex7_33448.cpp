#include <iostream>
using namespace std;

int main() {
    int num;
    int sum;
    int count = 0;

    cout << "Enter a number (at least 4 digits): ";
    cin >> num;

    while (num < 1000) {
        cout << "Number must be at least 4 digits. Try again: ";
        cin >> num;
    }

    int temp = num;
    while (temp > 0) {
        count = count + 1;
        temp = temp / 10;
    }

    while (num >= 10) {
        sum = 0;
        while (num > 0) {
            int digit = num % 10;
            sum = sum + digit;
            num = num / 10;
        }
        num = sum;
    }

    cout << "\nTotal digits entered: " << count << endl;
    cout << "Digital root: " << num << endl;

    return 0;
}

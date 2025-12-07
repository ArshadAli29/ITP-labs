#include <iostream>
using namespace std;

int main() {
    int sales[6][4];
    int i, j, amount;
    int emp, prod;
    char more = 'y';

    for (i = 0; i < 6; i++) {
        for (j = 0; j < 4; j++) {
            sales[i][j] = 0;
        }
    }

    while (more == 'y') {
        cout << "Enter employee ID (0-3): ";
        cin >> emp;
        cout << "Enter product ID (0-5): ";
        cin >> prod;
        cout << "Enter amount sold: ";
        cin >> amount;

        if (emp >= 0 && emp < 4 && prod >= 0 && prod < 6) {
            sales[prod][emp] = sales[prod][emp] + amount;
        } else {
            cout << "Wrong ID entered.\n";
        }

        cout << "Add more? (y/n): ";
        cin >> more;
    }

    cout << "\nSales Table:\n";
    for (i = 0; i < 6; i++) {
        cout << "Product " << i << ": ";
        for (j = 0; j < 4; j++) {
            cout << sales[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nTotal sales by product:\n";
    for (i = 0; i < 6; i++) {
        int total = 0;
        for (j = 0; j < 4; j++) {
            total = total + sales[i][j];
        }
        cout << "Product " << i << ": " << total << endl;
    }

    cout << "\nTotal sales by employee:\n";
    for (j = 0; j < 4; j++) {
        int total = 0;
        for (i = 0; i < 6; i++) {
            total = total + sales[i][j];
        }
        cout << "Employee " << j << ": " << total << endl;
    }

    return 0;
}

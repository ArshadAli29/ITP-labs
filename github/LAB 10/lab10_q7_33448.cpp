#include<iostream>
using namespace std;

int long_num(int arr[], int size, int &run_length) {
    int Maxnum = arr[0];
    int maxlen = 1;
    int currentnum = arr[0];
    int currentlen = 1;

    for (int i = 1; i < size; i++) {
        if (arr[i] == currentnum) {
            currentlen += 1;
        } else {
            currentnum = arr[i];
            currentlen = 1;
        }

        if (currentlen > maxlen) {
            maxlen = currentlen;
            Maxnum = currentnum;
        }
    }

    run_length = maxlen;
    return Maxnum;
}

int main() {
    int arr[100];
    int n;

    cout << "Enter how many numbers you want: ";
    cin >> n;

    cout << "Enter the numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int length;
    int number = long_num(arr, n, length);

    cout << "Longest run number is " << number << endl;
    cout << "Longest run length is " << length << endl;

    return 0;
}

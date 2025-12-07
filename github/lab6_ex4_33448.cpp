#include <iostream>
#include <cstdlib>
#include <ctime> 

using namespace std;

int main() {
    const int SIZE = 6;
    double array[SIZE]; 
    double sum = 0.0;

    srand(time(0)); 

    cout << "Array elements:\n";
    for (int i = 0; i < SIZE; ++i) {
        array[i] = 1.0 * rand() / RAND_MAX;
        cout << array[i] << endl;
        sum += array[i];
    }

    double average = sum / SIZE;

    cout << "\n\nSum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}

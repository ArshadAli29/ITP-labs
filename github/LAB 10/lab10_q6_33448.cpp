#include<iostream>
#include<cstdlib>
#include<cmath>
#include<ctime>
using namespace std;
void numGen(int arr[], int N, int R){
    srand(time(0));
    for (int i = 0; i < N; i++)
    {
        arr[i] = rand() % R;
    }
}
void numPrint(int arr[], int N){
    cout << "Numbers";
    for (int i = 0; i < N; i++)
    {
        cout << arr[i]<<"  ";
    }
}
double Mean(int arr[], int N){
    int sum =0;
     for (int i = 0; i < N; i++)
    {
        sum += arr[i];
    }
    return(double)sum/N;
}
double StdDev(int arr[], int N, double Mean) {
    double sum = 0;
    for (int i = 0; i < N; i++) {
        sum = sum + (arr[i] - Mean) * (arr[i] - Mean);
    }
    return sqrt(sum / Mean);
}
int main(){
    int N, R;
    int data[1000];
    cout <<" enter how many random numbers you want";
    cin >> N;
    cout << "enter the range you want (0-R)";
    cin >> R;
    numGen(data,N, R);
    numPrint(data, N);
    double mean = Mean(data, N);
    double STD = StdDev(data, N, mean);
    cout << "MEAN:   " << mean << endl << "STD IS " << STD;

}
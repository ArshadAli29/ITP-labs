#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;
int get_data(int &size){
    cout << "enter the array size(0-10)";
    cin >> size;
    return size;
}
void array_gen(int arr[], int size){
    srand(time(0));
    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 11;
    } 
}
int print(int arr[], int size){
    cout << "\n Generated array:\n";
    for (int i=0; i< size; i++){
        cout << arr[i] << "\t";
    }
    cout << "\n \nfrequencies\n";

    int freq [11]={0};
    for (int i = 0; i< size; i++){
        freq[arr[i]]++;
    }
    for(int i=0; i<=10; i++){
        if(freq[i]> 0){
            cout << "value" << i << " occurs " << freq[i] << " times. \n";
        }
    }
}
int main(){
    int size;
    get_data(size);

    int arr[10];
    array_gen(arr, size);
    print(arr, size);
}
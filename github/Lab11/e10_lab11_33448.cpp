#include<iostream>
#include<vector>

using namespace std;
int getData( int &size){
    cout << "How many numbers you want to enter:";
    cin >> size;
    return size;
}

int getNum( int size){
    vector <int> numbers;
    int input;

    cout << "enter " << size << " numbers \n";
    for (int i = 0; i < size; i++)
    {
        cin >> input;
        numbers.push_back(input);
    }
    int sum=0;
    for (int num : numbers)
    {
        sum += num;
    }
 cout << " sum of all the element is" <<   sum << endl;

}

int main(){
    int size;
    getData(size);
    getNum(size);
}
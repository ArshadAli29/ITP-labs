#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int getData( int &size){
    cout << "How many numbers you want to enter:";
    cin >> size;
    return size;
}

vector<int> getNum(int size){
    vector<int>numbers;
    int input;

    cout << "enter " << size << "numbers to be reversed" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >>input;
        numbers.push_back(input);
    }
    return numbers;
}
vector<int> vec_rev(vector<int> num){
    reverse(num.begin(), num.end());
    return num;
}
vector<int> vec_print(vector<int> num){
    for (int i : num) {
        cout << i << " ";
}
}
int main(){
    int size;
    getData(size);
   vector<int> res_1 = getNum(size);
   vector<int> res_2 = vec_rev(res_1);
   vec_print(res_2);
}
#include<iostream>
#include<string>

using namespace std;
 void getData(int &a, int &b){
    cout << "enter the two  numbers you want to Swap";
    cin >> a >>b;
    cout << "value before swap  " << a << "\t" << b << endl;
 }
 pair<int,int>swap_num(int &a, int &b){
    int temp=0;
    temp=a;
    a=b;
    b=temp;
    return {a,b};
 }
 void print(int a,int b){
    cout << "values after swap   " << a << "\t" << b;
 }
 int main(){
    int a,b;
    getData(a,b);
   auto res = swap_num(a, b);
   print(res.first, res.second);  
 }
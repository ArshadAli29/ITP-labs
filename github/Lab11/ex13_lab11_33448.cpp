#include<iostream>
using namespace std;

void getData(int &marks){
    cout << "enter your marks \n";
    cin >> marks;
}
void marks_update(int &marks){
    cout <<"\nmarks before update\n" << marks;
    marks += 10;
}
int main(){
    int marks;
    getData(marks);
    marks_update(marks);
   cout<< "\nmarks after update\n" << marks;
}
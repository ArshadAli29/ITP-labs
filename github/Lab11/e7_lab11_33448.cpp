#include<iostream>
using namespace std;
int get_data(char &char_p, int &num){
    cout << "enter the character you wanna print";
    cin >>char_p;
    cout << "enter the number of timnes you want to print the character";
    cin >> num;
}
char print(char char_p, int num){
    for (int i = 0; i < num; i++)
    {
        cout << char_p;
    }
}
int main(){
    char char_p; 
    int num;
    get_data(char_p, num);
    print(char_p, num);
}


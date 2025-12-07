#include<iostream>
using namespace std;
pair<double, int>get_data(double &a, int &b){
    cout << " enter the base value ";
    cin >> a;
    cout << " enter the power ";
    cin >> b;
    return {a, b};
}
void power_func(double a, int b){
    double pow=1;
    for (int  i = 0; i < b; i++)
    {
        pow = pow*a;
    }
    cout << a <<" to the power of " << b << " is" << pow;
}
int main(){
    int b;
    double a;
    auto result = get_data(a, b);
    power_func(result.first, result.second);
}
// 1. Write a function template maximum() that accepts two values and returns the
// greater value. Test it with integers and floating-point numbers.

#include <iostream>
using namespace std;

template <typename T>
T maximum(T num1, T num2){
    return (num1 > num2) ? num1 : num2;
}

int main(){
    int int1, int2;
    cout << "Enter two integers: ";
    cin >> int1 >> int2;
    cout << "Greater integer: " << maximum(int1, int2) << endl;
    double double1, double2;
    cout << "Enter two floating-point numbers: ";
    cin >> double1 >> double2;
    cout << "Greater floating-point numbers: " << maximum(double1, double2) << endl;
    return 0;
}
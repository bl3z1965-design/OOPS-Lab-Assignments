// 1. Write a C++ program to divide two numbers. If the denominator is zero,
// throw an exception and handle it using try and catch.

#include <iostream>
#include <stdexcept>
using namespace std;

double division(double numerator, double denominator){
    if(denominator == 0)
        throw invalid_argument("Division by zero is invalid");
    return(numerator/denominator);
}

int main(){
    double num, den;
    cout << "Enter Numerator: ";
    cin>> num;
    cout << "Enter Denominator: ";
    cin>> den;
    try{
        double answer = division(num, den);
        cout << "Division of " << num << " and " << den << ": " << answer << endl;
    }
    catch (const invalid_argument& e){
        cerr << "Error caught " << e.what() << endl;
    }
    return 0;
}
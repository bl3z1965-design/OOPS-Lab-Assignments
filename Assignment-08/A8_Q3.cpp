// 3. Write a program that accepts an integer and throws different exceptions if
// the number is negative or greater than 100. Handle both exceptions
// separately.

#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
    int number;
    cout << "Enter a value between 0-100: ";
    cin >> number;
    try{
        if(number < 0)
            throw invalid_argument("Number cannot be negative");
        else if( number > 100)
            throw out_of_range("Number cannot be greater than 100");
        cout << number << " is valid" << endl;
    }
    catch(invalid_argument& e){
        cerr << "Error caught: " << e.what() << endl;
    }
    catch(out_of_range& e){
        cerr << "Error caught: " << e.what() << endl;
    }
    return 0;
}
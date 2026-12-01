// 2. Write a program to input a person's age. Throw an exception if the age is
// negative and display an appropriate error message.

#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
    int age;
    cout << "Enter age: ";
    cin >> age;
    try{
        if(age < 0)
            throw invalid_argument("Age cannot be negative");
        cout << "Age " << age << " is valid" << endl;
    }
    catch(const invalid_argument& e){
        cerr << "Error caught: " << e.what() << endl;
    }
    return 0;
}
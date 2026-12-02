// 2. Write a function template swapValues() to exchange two values.
// Demonstrate it using integers and characters.

#include <iostream>
using namespace std;

template <typename T>
void swapValues(T& val1, T& val2){
    T temp = val1;
    val1 = val2;
    val2 = temp;
}

int main(){
    int int1, int2;
    cout << "Enter two integers: ";
    cin >> int1 >> int2;

    cout << "Before swapping: " << endl; 
    cout << "First integer: " << int1 << ", Scecond integer: " << int2 << endl;

    swapValues(int1, int2);

    cout << "After swapping: " << endl; 
    cout << "First integer: " << int1 << ", Scecond integer: " << int2 << endl;

    cout << endl;

    char char1, char2;
    cout << "Enter two characters: ";
    cin >> char1 >> char2;

    cout << "Before swapping: " << endl; 
    cout << "First character: " << char1 << ", Scecond character: " << char2 << endl;

    swapValues(char1, char2);
    
    cout << "After swapping: " << endl; 
    cout << "First character: " << char1 << ", Scecond character: " << char2 << endl;
    return 0;
}
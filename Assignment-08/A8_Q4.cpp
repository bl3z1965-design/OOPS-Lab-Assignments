// 4. Write a program to access an element of an array. Throw and handle an
// exception if the entered index is outside the valid range.

#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
    int Array[] = {10, 20, 30, 40, 50};
    int size = sizeof(Array)/sizeof(Array[0]);
    int index;
    cout << "Choose an element to access 10, 20, 30, 40, 50 from index 0-" << size-1 << ": ";
    cin >> index;
    try{
        if(index < 0 || index >= size)
            throw out_of_range("Index out of bounds");
        cout << "Element at index " << index << ": " << Array[index];
    }
    catch(const out_of_range& e){
        cerr << "Error caught: " << e.what() << endl;
    }
    return 0;
}
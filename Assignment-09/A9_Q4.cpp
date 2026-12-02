// 4. Create a class template ArrayOperations that stores an array of elements and
// provides functions to display the elements and find the largest element

#include <iostream>
using namespace std;

template <typename T, int SIZE>
class ArrayOperations{
    private:
        T Array[SIZE];
    public:
        void store(){
            cout << "Enter " << SIZE << " number of elements: ";
            for(int i = 0; i < SIZE; i++)
                cin >> Array[i];
        }
        void display(){
            cout << "Displaying Array: ";
            for(int i = 0; i < SIZE; i++)
                cout << Array[i] << " ";
            cout << endl;
        }
        T largest(){
            T large = Array[0];
            for( int i = 1; i < SIZE; i++){
                if(Array[i] > large)
                    large = Array[i];
            }
            return large;
        }
};

int main(){
    ArrayOperations<int,5> obj1;
    cout << "Integer Array" << endl;
    obj1.store();
    obj1.display();
    cout << "Largest integer: " << obj1.largest() << endl;

    cout << endl;
    
    cout << "Character Array" << endl;
    ArrayOperations<char,5> obj2;
    obj2.store();
    obj2.display();
    cout << "Largest character: " << obj2.largest() << endl;
    return 0;
}
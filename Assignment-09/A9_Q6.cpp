// 6. Implement a class template Stack using an array. Include functions push(),
// pop(), and display(). Handle stack overflow and underflow conditions.

#include <iostream>
using namespace std;

template <typename T, int SIZE>
class Stack{
    private:
        T Array[SIZE];
        int top;
    public:
        Stack() : top(-1) {}
        bool isEmpty(){
            return(top == -1);
        }
        bool isFull(){
            return(top == SIZE-1);
        }
        void push(T key){
            if(isFull()){
                cout << "Stack is full" << endl;
                return;
            }
            Array[++top] = key;
            cout << "Pushed: " << key << endl;
        }
        T pop(){
            if(isEmpty()){
                cout << "Stack is empty" << endl;
                return T();
            }
            cout << "Popped: " << Array[top] << endl;
            return Array[top--];
        }
        void display(){
            cout << "Displaying Stack starting from top: ";
            for(int i = top; i > -1; i--)
                cout << Array[i] << " ";
            cout << endl;
        }
};

int main() {
    cout << "Integer Stack (Size 3)" << endl;
    Stack<int, 3> intStack;

    intStack.pop();
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.push(40);
    intStack.display();

    intStack.pop();
    intStack.pop();
    intStack.display();

    cout << "\nString Stack (Size 2)" << endl;
    Stack<string, 2> strStack;

    strStack.push("First");
    strStack.push("Second");
    strStack.push("Third"); 
    strStack.display();

    return 0;
}
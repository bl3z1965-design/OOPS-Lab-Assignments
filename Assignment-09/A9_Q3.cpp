// 3. Implement a class template Calculator that stores two values and provides
// functions to perform addition, subtraction, multiplication, and division.

#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T>
class Calculator{
    private:
        T num1, num2;
    public:
        Calculator(T n, T m) : num1(n), num2(m) {}
        T addition(){
            return (num1 + num2);
        }
        T subtraction(){
            return (num1 - num2);
        }
        T multiplication(){
            return (num1 * num2);
        }
        T division(){
            if(num2 == 0)
                throw invalid_argument("Division by zero");
            return (num1 / num2);
        }
        void display(){
            cout << "Number 1: " << num1 << ", Number 2: " << num2 << endl;
            cout << num1 << " + " << num2 << " = " << addition() << endl;
            cout << num1 << " - " << num2 << " = " << subtraction() << endl;
            cout << num1 << " * " << num2 << " = " << multiplication() << endl;
            try{
                cout << num1 << " / " << num2 << " = " << division() << endl;
            }
            catch(const invalid_argument& e){
                cerr << "Error caught: " << e.what() << endl;
            }
        }
};

int main(){
    Calculator<int> obj1(75, 15);
    cout << "Interger Calculator: " << endl;
    obj1.display();

    cout << endl;

    Calculator<double> obj2(12.76, 8.56);
    cout << "floating-point numbers Calculator: " << endl;
    obj2.display();

    return 0;
}
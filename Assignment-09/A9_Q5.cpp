// 5. Create a class template Pair that stores two values, which may have different
// data types. Implement functions to display both values. Test it with an
// integer and a string.

#include <iostream>
using namespace std;

template <typename T1, typename T2>
class Pair{
    private:
        T1 val1;
        T2 val2;
    public:
        Pair(T1 x, T2 y) : val1(x), val2(y) {}
        void display(){
            cout << "First Value: " << val1 << endl;
            cout << "Second Value: " << val2 << endl;
        }
};

int main(){
    Pair<int,string> obj(10, "Hello");
    obj.display();
    return 0;
}
// 5. Create a class LibraryAccount with a data member availableBooks and a
// function issueBook(). Throw an exception if the withdrawal amount exceeds
// the available balance.

#include <iostream>
#include <stdexcept>
using namespace std;

class LibraryAccount{
    private:
        int available;
    public:
        LibraryAccount(int n) : available(n) {}
        void issueBook(int issue){
            if(issue > available)
                throw runtime_error("Not enough books available");
            available -= issue;
            cout << "Books issued, " << available << " books left" << endl;
        }
};

int main(){
    LibraryAccount Account(5);
    try{
        Account.issueBook(3);
        Account.issueBook(4);
    }
    catch(const runtime_error& e){
        cerr << "Error caught: " << e.what() << endl;
    }
    return 0;
}
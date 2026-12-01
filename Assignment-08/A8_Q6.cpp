// 6. Create a class Student that accepts marks in five subjects. Throw exceptions
// if any mark is outside the range 0–100. Handle invalid input and display the
// average only when all marks are valid.

#include <iostream>
#include <stdexcept>
using namespace std;

class Student{
    private:
        double marks[5];
    public:
        void setMarks(){
            cout << "Enter marks for 5 subjects: " << endl;
            for(int i = 0; i < 5; i++){
                cin >> marks[i];
                if(marks[i] < 0 || marks[i] > 100)
                    throw out_of_range("Marks must be in range 0-100 for all subjects");
            }
        }
        void display(){
            int average = 0;
            for(int i = 0; i < 5; i++)
                average += marks[i];
            average /= 5;
            cout << "Average of all 5 subjects: " << average << endl;
        }
};

int main(){
    Student s1;
    try{
        s1.setMarks();
        s1.display();
    }
    catch(const out_of_range& e){
        cerr << "Error caught: " << e.what() << endl;
    }
    return 0;
}
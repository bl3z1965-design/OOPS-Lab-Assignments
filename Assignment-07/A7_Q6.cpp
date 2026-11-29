// 6. Create a base class Person with a virtual destructor and a derived class
// Student with its own destructor. Create a dynamically allocated Student
// object using a base-class pointer and delete it. Observe and explain the
// order in which the destructors execute.
#include <iostream>
using namespace std;

class Person {
public:
    Person() {
        cout << "Person constructor" << endl;
    }

    virtual ~Person() {
        cout << "Person destructor" << endl;
    }
};

class Student : public Person {
public:
    Student() {
        cout << "Student constructor" << endl;
    }

    ~Student() override {
        cout << "Student destructor" << endl;
    }
};

int main() {
    Person* person = new Student;

    cout << "Deleting Student object through base-class pointer..." << endl;
    delete person;

    return 0;
}

// Create a base class Employee with data members name and basicSalary and
// a virtual function calculateSalary(). Derive classes PermanentEmployee
// and ContractEmployee that calculate salary differently. Call the overridden
// functions using a base-class pointer.

#include <iostream>
using namespace std;

class Employee{
    protected:
        string name;
        double basicSalary;
    public:
        Employee(string n, double bS) : name(n),  basicSalary(bS) {}
        virtual void display(){
            cout << "Employee " << name << "'s Salary: " << basicSalary << endl;
        }
        virtual ~Employee() {};
};

class PermanentEmployee : public Employee{
    private:
        double hra, da;
    public:
        PermanentEmployee(string empName, double salary, double houserent, double dearness) : Employee(empName, salary), hra(houserent), da(dearness) {}
        void display(){
            cout << "Permanent Employee " << name << "'s Salary: " << basicSalary + hra + da << endl;
        }
};

class ContractEmployee : public Employee{
    private:
        int hoursworked;
        double hourlyrate;
    public:
        ContractEmployee(string empName, double salary, int hours, double rate) : Employee(empName, salary), hoursworked(hours), hourlyrate(rate) {}
        void display(){
            cout << "Contract Employee " << name << "'s Salary: " << basicSalary + hoursworked * hourlyrate << endl;
        }
};

int main(){

    Employee* empPtr;
    PermanentEmployee permEmp("Aarav Sharma", 50000.0, 10000.0, 5000.0);
    ContractEmployee contEmp("Priya Verma", 20000.0, 40, 500.0);
    empPtr = &permEmp;
    empPtr->display();
    empPtr = &contEmp;
    empPtr->display();
    return 0;
}
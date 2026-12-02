// 5. Using Map- Create a map to store student roll numbers and names. Allow
// the user to insert student records, search by roll number, and display all
// records.

#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<int, string> students;
    int choice, rollNo;
    string name;

    do {
        cout << endl << "1. Insert Student" << endl;
        cout << "2. Search Student" << endl;
        cout << "3. Display" << endl;
        cout << "0. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Roll No: ";
                cin >> rollNo;
                cout << "Enter Name: ";
                cin.ignore();
                getline(cin, name);
                students[rollNo] = name;
                cout << "Studnet inserted" << endl;
                break;

            case 2: {
                cout << "Enter Roll No: ";
                cin >> rollNo;
                auto it = students.find(rollNo);
                if (it != students.end())
                    cout << it->first << " - " << it->second << endl;
                else
                    cout << "Studnet not found" << endl;
                break;
            }

            case 3:
                if (students.empty())
                    cout << "Empty" << endl;
                else {
                    for (const auto& pair : students)
                        cout << pair.first << " - " << pair.second << endl;
                }
                break;

            case 0:
                break;

            default:
                cout << "Invalid" << endl;
        }
    } while (choice != 0);

    return 0;
}
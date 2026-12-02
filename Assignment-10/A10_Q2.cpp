// 2. Using a List- Write a program using list to insert elements at the beginning
// and end, remove an element, and display the list.

#include <algorithm>
#include <iostream>
#include <list>
using namespace std;

int main() {
	list<int> values;
	int choice;

	do {
		cout << "1. Insert at beginning" << endl;
		cout << "2. Insert at end" << endl;
		cout << "3. Remove an element" << endl;
		cout << "4. Display list" << endl;
		cout << "0. Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;

		switch (choice) {
			case 1: {
				int value;
				cout << "Enter value: ";
				cin >> value;
				values.push_front(value);
				break;
			}
			case 2: {
				int value;
				cout << "Enter value: ";
				cin >> value;
				values.push_back(value);
				break;
			}
			case 3: {
				int value;
				cout << "Enter value to remove: ";
				cin >> value;
				auto it = find(values.begin(), values.end(), value);
				if (it != values.end()) {
					values.erase(it);
					cout << "Element removed." << endl;
				} 
                else
					cout << "Element not found." << endl;
				break;
			}
			case 4:
				if (values.empty()) {
					cout << "List is empty." << endl;
				} 
                else {
					cout << "List: ";
					for (int value : values)
						cout << value << " ";
					cout << endl;
				}
				break;
			case 0:
				break;
			default:
				cout << "Invalid choice." << endl;
		}
	} while (choice != 0);

	return 0;
}

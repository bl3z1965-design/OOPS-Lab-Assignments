// 4. Using stack and Queue- Write a program to demonstrate the operations
// push(), pop(), and top() using stack, and push(), pop(), and front() using
// queue.

#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main() {
	stack<int> stack;
	queue<int> queue;
	int choice;

	do {
		cout << "--- Stack and Queue ---" << endl;
		cout << "1. Push to stack" << endl;
        cout << "2. Pop from stack" << endl;
        cout << "3. Top of stack" << endl;
		cout << "4. Push to queue"  << endl;
        cout << "5. Pop from queue" << endl;
        cout << "6. Front of queue" << endl;
		cout << "0. Exit" << endl;
        cout << "Enter choice: ";
		cin >> choice;

		int value;
		switch (choice) {
		case 1:
			cout << "Enter value: ";
			cin >> value;
			stack.push(value);
			cout << value << " pushed onto stack" << endl;
			break;
		case 2:
			if (stack.empty()) 
                cout << "Stack is empty" << endl;
			else {
				cout << stack.top() << " popped from stack" << endl;
				stack.pop();
			}
			break;
		case 3:
			if (stack.empty()) 
                cout << "Stack is empty" << endl;
			else 
                cout << "Top of stack: " << stack.top() << '\n';
			break;
		case 4:
			cout << "Enter value: ";
			cin >> value;
			queue.push(value);
			cout << value << " enqueued" << endl;
			break;
		case 5:
			if (queue.empty()) 
                cout << "Queue is empty" << endl;
			else {
				cout << queue.front() << " dequeued" << endl;
				queue.pop();
			}
			break;
		case 6:
			if (queue.empty()) 
                cout << "Queue is empty" << endl;
			else 
                cout << "Front of queue: " << queue.front() << '\n';
			break;
		case 0:
			break;
		default:
			cout << "Invalid choice" << endl;
		}
	} while (choice != 0);

	return 0;
}

// 1. Using a vector- Write a C++ program using vector to store five integers,
// display all elements, and calculate their sum.

#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> numbers(5);
	int sum = 0;
	cout << "Enter five integers: ";
	for (int& number : numbers) {
		cin >> number;
		sum += number;
	}
	cout << "Elements: ";
	for (int number : numbers) {
		cout << number << " ";
	}
    cout << endl;
	cout << "Sum: " << sum << endl;
	return 0;
}

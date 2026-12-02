// 3. Sorting and searching- Store integers in a vector. Use the STL sort()
// algorithm to sort them and binary_search() to search for a given value.

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
    cout << "Enter the size of the Vector: ";
	cin >> n;

    cout << "Enter " << n << " number of elements: ";
	vector<int> numbers(n);
	for (int &number : numbers)
		cin >> number;

	sort(numbers.begin(), numbers.end());

    cout << "Sorted: ";
	for (int number : numbers)
		cout << number << " ";
	cout << endl;

	int target;
    cout << "Enter the target to find: ";
	cin >> target;
	if (binary_search(numbers.begin(), numbers.end(), target))
		cout << "Target " << target << " found" << endl;
	else
		cout << "Target " << target << " not found" << endl;

	return 0;
}

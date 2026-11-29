// 5. Create a base class Vehicle with a virtual function displayInfo(). Derive
// classes Car, Bike, and Bus, and override the function in each class to
// display the vehicle's details. Demonstrate runtime polymorphism using a
// base-class pointer.
#include <iostream>
using namespace std;

class Vehicle {
public:
	virtual void displayInfo() const {
		cout << "Vehicle details" << endl;
	}

	virtual ~Vehicle() = default;
};

class Car : public Vehicle {
public:
	void displayInfo() const override {
		cout << "Car: 4 wheels, suitable for passenger transport." << endl;
	}
};

class Bike : public Vehicle {
public:
	void displayInfo() const override {
		cout << "Bike: 2 wheels, suitable for individual transport." << endl;
	}
};

class Bus : public Vehicle {
public:
	void displayInfo() const override {
		cout << "Bus: multiple seats, suitable for public transport." << endl;
	}
};

int main() {
	Car car;
	Bike bike;
	Bus bus;

	Vehicle* vehicles;

	vehicles = &car;
    vehicles->displayInfo();

	vehicles = &bike;
    vehicles->displayInfo();

	vehicles = &bus;
    vehicles->displayInfo();

	return 0;
}

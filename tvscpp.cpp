#include <iostream>
#include <string>

using namespace std;

// Base class
class Vehicle {
protected:
    float mileage;
    float price;

public:
    Vehicle(float _mileage, float _price) : mileage(_mileage), price(_price) {}
};

// Car class
class Car : public Vehicle {
protected:
    float ownershipCost;
    int warranty;
    int seatingCapacity;
    string fuelType;

public:
    Car(float _mileage, float _price, float _ownershipCost, int _warranty, int _seatingCapacity, string _fuelType)
        : Vehicle(_mileage, _price), ownershipCost(_ownershipCost), warranty(_warranty), seatingCapacity(_seatingCapacity), fuelType(_fuelType) {}
};

// Audi class
class Audi : public Car {
private:
    string modelType;

public:
    Audi(float _mileage, float _price, float _ownershipCost, int _warranty, int _seatingCapacity, string _fuelType, string _modelType)
        : Car(_mileage, _price, _ownershipCost, _warranty, _seatingCapacity, _fuelType), modelType(_modelType) {}

    void printInfo() {
        cout << "Audi Model Type: " << modelType << endl;
        cout << "Ownership Cost: $" << ownershipCost << endl;
        cout << "Warranty: " << warranty << " years" << endl;
        cout << "Seating Capacity: " << seatingCapacity << " persons" << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
        cout << "Price: $" << price << endl;
    }
};

// Ford class
class Ford : public Car {
private:
    string modelType;

public:
    Ford(float _mileage, float _price, float _ownershipCost, int _warranty, int _seatingCapacity, string _fuelType, string _modelType)
        : Car(_mileage, _price, _ownershipCost, _warranty, _seatingCapacity, _fuelType), modelType(_modelType) {}

    void printInfo() {
        cout << "Ford Model Type: " << modelType << endl;
        cout << "Ownership Cost: $" << ownershipCost << endl;
        cout << "Warranty: " << warranty << " years" << endl;
        cout << "Seating Capacity: " << seatingCapacity << " persons" << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
        cout << "Price: $" << price << endl;
    }
};

// Bike class
class Bike : public Vehicle {
protected:
    int numCylinders;
    int numGears;
    string coolingType;
    string wheelType;
    float fuelTankSize;

public:
    Bike(float _mileage, float _price, int _numCylinders, int _numGears, string _coolingType, string _wheelType, float _fuelTankSize)
        : Vehicle(_mileage, _price), numCylinders(_numCylinders), numGears(_numGears), coolingType(_coolingType), wheelType(_wheelType), fuelTankSize(_fuelTankSize) {}
};

// Bajaj class
class Bajaj : public Bike {
private:
    string makeType;

public:
    Bajaj(float _mileage, float _price, int _numCylinders, int _numGears, string _coolingType, string _wheelType, float _fuelTankSize, string _makeType)
        : Bike(_mileage, _price, _numCylinders, _numGears, _coolingType, _wheelType, _fuelTankSize), makeType(_makeType) {}

    void printInfo() {
        cout << "Bajaj Make Type: " << makeType << endl;
        cout << "Number of Cylinders: " << numCylinders << endl;
        cout << "Number of Gears: " << numGears << endl;
        cout << "Cooling Type: " << coolingType << endl;
        cout << "Wheel Type: " << wheelType << endl;
        cout << "Fuel Tank Size: " << fuelTankSize << " inches" << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
        cout << "Price: $" << price << endl;
    }
};

// TVS class
class TVS : public Bike {
private:
    string makeType;

public:
    TVS(float _mileage, float _price, int _numCylinders, int _numGears, string _coolingType, string _wheelType, float _fuelTankSize, string _makeType)
        : Bike(_mileage, _price, _numCylinders, _numGears, _coolingType, _wheelType, _fuelTankSize), makeType(_makeType) {}

    void printInfo() {
        cout << "TVS Make Type: " << makeType << endl;
        cout << "Number of Cylinders: " << numCylinders << endl;
        cout << "Number of Gears: " << numGears << endl;
        cout << "Cooling Type: " << coolingType << endl;
        cout << "Wheel Type: " << wheelType << endl;
        cout << "Fuel Tank Size: " << fuelTankSize << " inches" << endl;
        cout << "Mileage: " << mileage << " km/l" << endl;
        cout << "Price: $" << price << endl;
    }
};

int main() {
    // Creating and printing information for Audi
    Audi audi(15.5, 50000, 2000, 3, 5, "Petrol", "A6");
    cout << "Information for Audi:" << endl;
    audi.printInfo();
    cout << endl;

    // Creating and printing information for Ford
    Ford ford(12.5, 45000, 1800, 2, 5, "Diesel", "Fusion");
    cout << "Information for Ford:" << endl;
    ford.printInfo();
    cout << endl;

    // Creating and printing information for Bajaj
    Bajaj bajaj(40, 25000, 2, 5, "Air", "Alloys", 12, "Pulsar");
    cout << "Information for Bajaj:" << endl;
    bajaj.printInfo();
    cout << endl;

    // Creating and printing information for TVS
    TVS tvs(35, 22000, 1, 4, "Liquid", "Spokes", 10, "Apache");
    cout << "Information for TVS:" << endl;
    tvs.printInfo();
    cout << endl;

    return 0;
}


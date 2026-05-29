#include<iostream>
using namespace std;

// Base class Vehicle
class Vehicle {
public:
    double mileage;
    double price;

    Vehicle(double m, double p) : mileage(m), price(p) {}
};

// Derived class Car
class Car : public Vehicle {
public:
    double ownershipCost;
    int warranty;
    int seatingCapacity;
    string fuelType;

    Car(double m, double p, double o, int w, int s, string f) : Vehicle(m, p), ownershipCost(o), warranty(w), seatingCapacity(s), fuelType(f) {}
};

// Further derived classes Audi and Ford from Car
class Audi : public Car {
public:
    string modelType;

    Audi(double m, double p, double o, int w, int s, string f, string mt) : Car(m, p, o, w, s, f), modelType(mt) {}
};

class Ford : public Car {
public:
    string modelType;

    Ford(double m, double p, double o, int w, int s, string f, string mt) : Car(m, p, o, w, s, f), modelType(mt) {}
};

// Derived class Bike
class Bike : public Vehicle {
public:
    int numCylinders;
    int numGears;
    string coolingType;
    string wheelType;
    double fuelTankSize;

    Bike(double m, double p, int nc, int ng, string ct, string wt, double fts) : Vehicle(m, p), numCylinders(nc), numGears(ng), coolingType(ct), wheelType(wt), fuelTankSize(fts) {}
};

// Further derived classes Bajaj and TVS from Bike
class Bajaj : public Bike {
public:
    string makeType;

    Bajaj(double m, double p, int nc, int ng, string ct, string wt, double fts, string mt) : Bike(m, p, nc, ng, ct, wt, fts), makeType(mt) {}
};

class TVS : public Bike {
public:
    string makeType;

    TVS(double m, double p, int nc, int ng, string ct, string wt, double fts, string mt) : Bike(m, p, nc, ng, ct, wt, fts), makeType(mt) {}
};

int main() {
    // Create objects and print information
    Audi myAudi(10.0, 50000.0, 2000.0, 3, 5, "Petrol", "A4");
    cout << "Audi Details:\nModel Type: " << myAudi.modelType << "\nOwnership Cost: " << myAudi.ownershipCost << "\nWarranty: " << myAudi.warranty << "\nSeating Capacity: " << myAudi.seatingCapacity << "\nFuel Type: " << myAudi.fuelType << "\nMileage: " << myAudi.mileage << "\nPrice: " << myAudi.price << endl;

    Ford myFord(12.0, 40000.0, 1500.0, 2, 5, "Diesel", "Figo");
    cout << "\nFord Details:\nModel Type: " << myFord.modelType << "\nOwnership Cost: " << myFord.ownershipCost << "\nWarranty: " << myFord.warranty << "\nSeating Capacity: " << myFord.seatingCapacity << "\nFuel Type: " << myFord.fuelType << "\nMileage: " << myFord.mileage << "\nPrice: " << myFord.price << endl;

    Bajaj myBajaj(30.0, 70000.0, 1, 5, "Air", "Alloys", 15.0, "Pulsar");
    cout << "\nBajaj Details:\nMake Type: " << myBajaj.makeType << "\nNumber of Cylinders: " << myBajaj.numCylinders << "\nNumber of Gears: " << myBajaj.numGears << "\nCooling Type: " << myBajaj.coolingType << "\nWheel Type: " << myBajaj.wheelType << "\nFuel Tank Size: " << myBajaj.fuelTankSize << "\nMileage: " << myBajaj.mileage << "\nPrice: " << myBajaj.price << endl;

    TVS myTVS(35.0, 60000.0, 1, 4, "Air", "Spokes", 12.0, "Apache");
    cout << "\nTVS Details:\nMake Type: " << myTVS.makeType << "\nNumber of Cylinders: " << myTVS.numCylinders << "\nNumber of Gears: " << myTVS.numGears << "\nCooling Type: " << myTVS.coolingType << "\nWheel Type: " << myTVS.wheelType << "\nFuel Tank Size: " << myTVS.fuelTankSize << "\nMileage: " << myTVS.mileage << "\nPrice: " << myTVS.price << endl;

    return 0;
}


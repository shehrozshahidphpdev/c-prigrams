//#include<iostream>
#include<iostream>
using namespace std;
class person(){
	string name;
	int model;
	char country;
	
	cout << " enter the name of the country : ";
	cin >> country ;
	cout << " enter the model of the country : ";
	cin >> model;
	cout << " enter the country :  ";
	cin >> country ;
	
	
	class vehicle (){
cout << " the name of the model of the country is : ";
cin >> name;
cout << " the country of the negrro is : ";
cin >> negro ;
if ( nrgro == black ){
	cout << " the negro did not live in theb country he is from the another country : ";
	
}		
		
	}

int main(){
	
}
//#include<string>
//
//using namespace std;
//class car{
//	public :
//		string name;
//	    string direction;
//	    int position ;
//	    string East,West,North,South;
//	    
//	    car(){
//	    	
//	    	cout << " entee the name of the car : ";
//	    	cin >> name;
//	    		cout << " entee the first  direction  of the car : ";
//	    	cin >> direction ;
//	    		cout << " entee the second direction of the car : ";
//	    	cin >> direction;
//	    		cout << " entee the third direction of the car : ";
//	    	cin >> direction;
//	    		cout << " entee the fourth direction  of the car : ";
//	    	cin >> direction;
//	    	cout << " enter the position of the car from the imaginary point  :";
//	    	cin >> position;
//		}
//		void turn(){
//			string changedirection;
//			changedirection ;
//			if ( direction == East){
//				cout << " the direction is changed to south ";
//			}
//			else {
//				cout << " invalid direction ";
//			}
//		}
//		
//	
//};
//int main(){
//	
//	 car vehicle;
//	car turn();
//	
//}
#include <iostream>
#include <string>
using namespace std;

// Base class: Vehicle
class Vehicle {
protected: // Protected so that derived classes can access them
    int id;
    string name;
    string color;
    double model;
    string company;

public:
    // Constructor to initialize vehicle attributes
    Vehicle(int vId, const string& vName, const string& vColor, double vModel, const string& vCompany)
        : id(vId), name(vName), color(vColor), model(vModel), company(vCompany) {}

    // Function to display vehicle details
    void display() const {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Color: " << color << endl;
        cout << "Model: " << model << endl;
        cout << "Company: " << company << endl;
    }
};

// Derived class: Car (inherits from Vehicle)
class Car : public Vehicle {
public:
    // Constructor to initialize Car attributes using base class constructor
    Car(int vId, const string& vName, const string& vColor, double vModel, const string& vCompany)
        : Vehicle(vId, vName, vColor, vModel, vCompany) {}
};

// Derived class: Bus (inherits from Vehicle)
class Bus : public Vehicle {
public:
    // Constructor to initialize Bus attributes using base class constructor
    Bus(int vId, const string& vName, const string& vColor, double vModel, const string& vCompany)
        : Vehicle(vId, vName, vColor, vModel, vCompany) {}
};

int main() {
    int id;
    string name, color, company;
    double model;

    // Get car details from the user
    cout << "Enter Car Details:" << endl;
    cout << "ID: ";
    cin >> id;
    cout << "Name: ";
    cin >> name;
    cout << "Color: ";
    cin >> color;
    cout << "Model: ";
    cin >> model;
    cout << "Company: ";
    cin >> company;

    // Create Car object with user input
    Car car(id, name, color, model, company);

    // Get bus details from the user
    cout << "\nEnter Bus Details:" << endl;
    cout << "ID: ";
    cin >> id;
    cout << "Name: ";
    cin >> name;
    cout << "Color: ";
    cin >> color;
    cout << "Model: ";
    cin >> model;
    cout << "Company: ";
    cin >> company;

    // Create Bus object with user input
    Bus bus(id, name, color, model, company);

    // Display vehicle details
    cout << "\nCar Details:" << endl;
    car.display();
    cout << "\nBus Details:" << endl;
    bus.display();

    return 0;
}


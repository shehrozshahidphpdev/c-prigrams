#include<iostream>
#include<string>

using namespace std;
class vehicle {
  protected  :
  	int mileage;
  	float price;	
  	public:
    Vehicle(float _mileage, float _price) : mileage(_mileage), price(_price) {}
};
class car : public vehicle{
	public:
		double  ownershipcost;
		int warranty;
		int  seatingCapacity;
		string fueltype;	
};
class audi : public  car {
	protected :  
	string modeltype;
		public:
    Audi(float _mileage, float _price, float _ownershipCost, int _warranty, int _seatingCapacity, string _fuelType, string _modelType)
        : car(_mileage, _price, _ownershipCost, _warranty, _seatingCapacity, _fuelType), modeltype(_modelType) {}

	void display(){
		cout << " audi model type of the ausi car  is  :  "<<modeltype<<endl;
		cout << "  audi owner ship cost is : " <<ownershipcost<<endl;
				cout << " the deating capacity of sudi is : " << seatingCapacity <<endl;
		cout << " thefuel type of audi  is : " << fueltype  <<endl;
		 cout << " the milage of audi is : " << mileage << " km/l" << endl;
        cout << " the Price of the audi is : " << price << endl;

	}
};
class ford : public  car{
 	protected :
				string modeltype;
			
					public:
    Ford(float _mileage, float _price, float _ownershipCost, int _warranty, int _seatingCapacity, string _fuelType, string _modelType)
        : car(_mileage, _price, _ownershipCost, _warranty, _seatingCapacity, _fuelType), modeltype(_modelType) {}

						void display(){
		cout << " audi model type of the ford car si  :  "<<modeltype<<endl;
		cout << "  ford owner ship cost is : " <<ownershipcost<<endl;
		cout << " the warranty is : " << warranty <<endl;
				cout << " the deating capacity of ford is : " << seatingcapacity <<endl;
		cout << " thefuel type of ford  is : " << fueltype  <<endl;
		 cout << " the milage of ford is : " << mileage << " km/l" << endl;
        cout << " the Price of the ford is : " << price << endl;
	}
}; 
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
class bajaj : public vehicle {
		protected :	
		int maketype;
		public :
			    Bajaj(float _mileage, float _price, int _numCylinders, int _numGears, string _coolingType, string _wheelType, float _fuelTankSize, string _makeType)
        : bike(_mileage, _price, _numCylinders, _numGears, _coolingType, _wheelType, _fuelTankSize), maketype(_makeType) {}
              void display (){
    cout << " the no of the cylinders of the bajaj isn : "<<numCylinders<<endl;
    cout << " the no of the gerss  of the bajaj isn : "<<numGears<<endl;
    cout << " the no of the colingtype of the bajaj isn : "<<coolingType<<endl;
    cout << " the no of the wheel type  of the bajaj isn : "<<wheelType<<endl;
    cout << " the no of the milayge  of the bajaj isn : "<<mileage<<endl;
    cout <<  "the pricee of the balaj is "<<price<<endl;
			  }

};
class tvs  :  public vehicle {
		protected :
		int maketype;
		public :
			    TVS(float _mileage, float _price, int _numCylinders, int _numGears, string _coolingType, string _wheelType, float _fuelTankSize, string _makeType)
        : Bike(_mileage, _price, _numCylinders, _numGears, _coolingType, _wheelType, _fuelTankSize), makeType(_makeType) {}

			     void display (){
              	cout << " the no of the cylinders of the tvs  isn : "<<numCylinders<<endl;
              	cout << " the no of the gerss  of the tvs isn : "<<numGears<<endl;
              	cout << " the no of the colingtype of the tvs isn : "<<coolingType<<endl;
              	cout << " the no of the wheel type  of the tvs isn : "<<wheelType<<endl;
              	cout << " the no of the milayge  of the tvs isn : "<<mileage<<endl;
                cout <<  "the pricee of the vtvs is "<<price<<endl;
			  }
			
			
};

int main(){

audi Audi(15.5, 50000, 2000, 3, 5, "Petrol", "baleno");
cout << " the information of the audi is  : ";
Audi . dispaly();
cout << endl;

ford Ford (12.5, 45000, 1800, 2, 5, "Diesel", "cultus");
cout << " the information of the ford  is  : ";
Ford . dispaly();
cout << endl;




 bajaj Bajaj (40, 25000, 2, 5, "Air", "Alloys", 12, "mehran");
cout << " the information of the bajaj  is  : ";
Bajaj . dispaly();
cout << endl;



 tvs Tvs (35, 22000, 1, 4, "Liquid", "Alloys", 10, "mehran");
cout << " the information of the tvs  is  : ";
Tvs . dispaly();
cout << endl;
}


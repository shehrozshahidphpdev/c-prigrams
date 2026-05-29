//#include<iostream>
//#include<string>
//using namespace std;
//
//class TV {
//private:
//    string brandName;
//    string model;
//    double retailPrice;
//
//public:
//    // Constructor to initialize all attributes
//    TV(string brand, string mdl, double price) {
//        brandName = brand;
//        model = mdl;
//        retailPrice = price;
//    }
//
//    // Method to display all attributes
//    void displayAttributes() {
//        cout << "Brand: " << brandName << endl;
//        cout << "Model: " << model << endl;
//        cout << "Retail Price: $" << retailPrice << endl;
//    }
//
//    // Method to change attributes
//    void changeAttributes(string brand, string mdl, double price) {
//        brandName = brand;
//        model = mdl;
//        retailPrice = price;
//    }
//};

//int main() {
//    // Creating an object of TV class using the constructor
//    TV myTV("Samsung", "XYZ123", 999.99);
//
//    // Displaying initial attributes
//    cout << "Initial attributes of the TV:" << endl;
//    myTV.displayAttributes();
//
//    // Changing attributes
//    myTV.changeAttributes("LG", "ABC456", 799.99);
//
//    // Displaying modified attributes
//    cout << "\nModified attributes of the TV:" << endl;
//    myTV.displayAttributes();
//
//    return 0;
//}
#include<iostream>
#include<string>
using namespace std;
class tv {
	private:
	string brandname;
	string model;
	double retailprice;
	public:

	 tv(string brand, string mdl, double pr) {
        brandname = brand;
        model = mdl;
        retailprice = pr;
    }
	void displayattributes(){
		cout << " the brand of the tv is  : "<<brandname<<endl;
		cout << " the model of the tv is  : "<<model<<endl;
		cout << " the retailprice of the tv is  : "<<retailprice<<endl;
	}
void changeattributes(string brand, string mdl, double pr) {
        brandname = brand;
        model = mdl;
        retailprice = pr;
    }
	
};
int main(){
    tv mytv("Samsung", "XYZ123", 999.99);
	cout << " \nthe initial attributes if the tv is : "<<endl;
	cout << "-------------------------------------"<<endl;

	mytv . displayattributes();
	
    mytv.changeattributes("LG", "ABC456", 799.99);
    
	cout << " \nthe modified attributes if the tv is : "<<endl;
	cout << "--------------------------------------"<<endl;
		mytv . displayattributes();


	
	
}


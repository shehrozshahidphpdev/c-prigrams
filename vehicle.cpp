#include<iostream>
using namespace std;
class vehicle {
	public:
	int id;
	char name;
	char color;
	double model;
	char company;
	public :		
			void get (){
			cout << " enter the id of the vehicle  ";
			cin >> id;
				cout << " enter the name of the vehicle  ";
			cin >> name;
				cout << " enter the color of the model  ";
			cin >> color;
				cout << " enter the  model of the vehicle  ";
			cin >> model;
				cout << " enter the company of the vehicle  ";
			cin >> company;
			}
			void show(){
				cout << " the id of the vehicle is  :"<< id << endl;
				cout << " the name of the vehicle is  :"<< name << endl;
				cout << " the color of the vehicle is  :"<< color << endl;
				cout << " the model of the vehicle is  :"<< model << endl;
				cout << " the company of the vehicle is  :"<< company << endl;		
			}
			
		};
 class car: public vehicle {	

	public:
		
		void get(){
						  vehicle :: get();
		}
	
	void show(){
	  	vehicle :: show();

	}
};
 class bus:public vehicle  {
	public:
		
		void get(){
			vehicle :: get();

		}
		
		void show (){
						vehicle :: show();
	
	
		}
};


int main(){
      char choice;

car mycar;
bus mybus;
    while (true) {

cout << " enter c to show car details , enter b to show bus details :";
cin >> choice;
  if ( choice == 'c'){
  	cout << " \nenter car deatails : "<<endl;
mycar .get();
cout << " \ncar details : "<<endl;
mycar .show();
  }
else if (  choice == 'b'){
	cout << " \nenter bus deatails : "<<endl;

mybus .get();
cout << " \nbus details : "<<endl;
mybus .show();
}
}
}


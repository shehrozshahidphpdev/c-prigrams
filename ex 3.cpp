#include<iostream>
using namespace  std;
class DM{
	private :
	double distanceinmetres =0.1;
	double distanceincentimetres = 10;
	public :
	friend double add (DM & DB);
};
class DB{
	private: 
		double distanceinfeet = 5;
	    double distanceininches = 10;
	    
	friend double add(DM & DB) ;
};
int main(){
	DM dm;
	DB db;
	DM . add();
	DB . add(); 
	
}



	


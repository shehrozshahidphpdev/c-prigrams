#include<iostream>
using namespace std;
class Mammals{
	public:
	void show (){
		
		cout << "I am mammal"<<endl;
		cout << "I am a marine animal"<<endl;
		cout <<"I belong to both the categories: Mammals as well as Marine Animals"<<endl;
	}
	
};
class MarineAnimals{
	public:
		void show(){			
		cout << "\nI am mammal"<<endl;
		cout << "I am a marine animal"<<endl;
		cout <<"I belong to both the categories: Mammals as well as Marine Animals"<<endl;
	}	
};
class BlueWhale : public Mammals , public MarineAnimals{
	public :
		void show(){
		cout << "\nI am mammal"<<endl;
		cout << "I am a marine animal"<<endl;
		cout <<"I belong to both the categories: Mammals as well as Marine Animals"<<endl;
	}
};
int main(){
	Mammals h;
	MarineAnimals  j;
	BlueWhale  k;
h . show();
j .show();
k . show();
}

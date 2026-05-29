#include<iostream>
using namespace std;
class fun {
	private :
	static 	int n;
	public:
	fun(){
		 n++;
	}	
	void show (){
	cout << "you have created "<< n <<" objects so far" << endl;
	}	
};
int fun:: n = 0;

int main(){
	fun x,y;
	x . show();
	fun  z;
	z . show();
}

#include<iostream>
using namespace std ;
class Apple {
	private :
	int size;
int color ;
public : 
void in (){
	cout << "size : ";
	cin >> size;
	cout << "color : ";
	cin >> color;
	
}
void out (){
	cout << " the size of the apple is : "<< size << endl;
	cout << " the color of the apple is : "<<color << endl;
}
};
int main(){
	Apple a ;
    a . in ();
    a . out();
}




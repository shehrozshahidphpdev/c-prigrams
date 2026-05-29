#include<iostream>
using namespace std;
int main(){
	int radius;
int circle;
int rectangle ;
int triangle ;
char shape;
int area;
cout << " here is a menu for compute the area of the different geometrical shapes : \n";
cout << " c = circle \n";
cout << " r = rectangle \n";
cout << " t = triangle \n";
cout << " enter a shape to calculate their area :";
cin >> shape;

if(shape == 'c'){
	cout << " enter radius : ";
	cin >> radius;
	area = 3.14*radius*radius;
}
else if(shape == 'r' ){
	
	double length;
	double width;
	cout << " enter length : ";
	cin >> length;
	cout << " enter width : ";
	cin >> width;
	
	area = length*width;
}if(shape == 't' ){
	int base;
	int height;
	cout << "enter base : ";
		cin >> base;
	       cout << " enter height : ";
	           cin >> height;
	area = 1/2 * base   * height ;
}
cout << " the area of shape is " << shape << " is " << area << endl;
}


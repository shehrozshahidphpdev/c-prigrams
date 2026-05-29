#include<iostream>
using namespace std;
double calculatecircumference(double radius){
	return 2 * 3.14 * radius;
}
double calculatearea(double radius){
	return 3.14 * radius * radius;
}

int main(){
	double radius ;
	cout << " enter the value of the radius : ";
	cin >> radius ;
	
	double circumference = calculatecircumference(radius);
	double area = calculatearea(radius);
	
	cout << " the circumference of the circle is : "<<circumference<<endl;
    cout << " the area of the circle is : "<<area;
	
	

}


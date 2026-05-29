#include<iostream>
using namespace std;
int main(){
int  n;
 float vol , side , radius , height;
cout << " 1 : cube   2 : cylinder   3 : sphere  " << endl;
cout << " enter your choice : ";
cin >> n ;
switch(n){
	case 1:
		cout << " enter the side of the cube : ";
		cin >> side ;
		vol = side*side*side;
		cout << " the volume of the cube is : "<<vol;
		break;
		case 2:
		cout << " enter the radius of the cylinder :";
		cin >> radius;
		cout << " enter the height of the  cylinder :";
		cin >> 	height;
		vol = 3.14 * radius * radius *height;
		cout << " the vol of the cylinder is : "<< vol << endl;
		break;
		case 3:
		cout << " enter the radius of the sphere: ";
	 	cin >> radius;
	 	vol = 4/3 * 3.14*radius * radius *radius;
	 	cout << " the vol of the sphere is : " << vol ;
	 	break;
		default:
	    cout << " invalid choice ";
			  
			 		
}
}


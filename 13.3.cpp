#include<iostream>
using namespace std;
class circle{
	private:
	int radius;
	public:
		void get_radius(float r){
			radius = r;	
		}
		void area(){
		cout << " area of a circle is : "<< 3.14 *radius*radius	;
			}

		
		void circum(){
		cout << " circum of a circle is : "<< 2*3.14 *radius;
				}
		
};
int main(){
	circle s;
	float radius;
	cout << " enter the radius of the circle: ";
	cin >> radius;
	s.get_radius(radius);
	s.area();
	s.circum();
}

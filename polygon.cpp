#include<iostream>
using namespace std;
class shape {
	public:
	void display(){
		cout << " this is a shape "<<endl;
	}
};
class polygon : public shape {
	public :
		void display() {
		cout << " poligon is   a shape "<<endl;

		}
};
class rectangle : public polygon {
	public :
			void display(){
	cout << " rectangle is a polygon  "<<endl;			
			}
	
};
class  triangle : public polygon {
	public : 
	void display() {
		cout << " triangle is a polygon   "<<endl;
	}
};
class square : public rectangle {
	public :
		void display() {
			cout << " square is a rectangle  "<<endl;
		}
};
	
	

int main(){
shape Shape;
polygon Polygon;
rectangle Rectangle;
triangle Triangle;
square Square;
Shape   . display();
Polygon. display();
Rectangle. display();
Triangle. display();
Square . display();
}


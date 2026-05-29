#include<iostream>
using namespace std;

class Animal{
	public :
		bool alive = true;
		void eat (){
		cout << " this animal is eating \n";
				}
};
class dog : public Animal {
	public:
		void bark(){
			cout << "the dog goes woof! ";
		}
	
};

int main(){
	dog dog;
	cout << " dog . alive";
	dog . eat();
		dog . bark();
		 
}
 



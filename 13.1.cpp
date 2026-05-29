#include<iostream>
using namespace std;
class shehroz{
	private:
		int n;
		public:
			void in(){
				cout << " enter a number ";
				cin >> n;
				
			}
			void out (){
				cout << " the value of n is : "<< n<< endl;
			}
};
int main(){
	shehroz obj;
	obj . in();
		obj . out();

}

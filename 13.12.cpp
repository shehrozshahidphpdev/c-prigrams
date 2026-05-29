#include<iostream>
using namespace std;
class Book{
	private:
	int pages;
	float price;
	char title [35];
	public:
		void in(){
			cout << "psges : ";
			cin >> pages;
			cout << "price : ";
			cin >> price;
			cout << "titlte : ";
            cin >> title;
		}
			void show(){
			cout << "psges : "<< pages<<endl;
		
			cout << "price : "<<price<<endl;
			cout << "title : "<<title<<endl;

			}
};
int main(){

Book  b1;
b1 . in();
Book b2=b1;
Book b3=b2;

 cout << " the details of book 1 is : "<<endl;
 
 b1 . show();
 	cout << endl;
 cout << " the details of book 2 is : "<<endl;
 
 b2 . show();
 	cout << endl;
  cout << " the details of book 3 is : "<<endl;
  
 b3 . show();
 	cout << endl;
}



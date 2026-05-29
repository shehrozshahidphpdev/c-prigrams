#include<iostream>
using namespace std;
class Book{
	private:
		int bookid;
		int pages;
		public:
			float price;
			void get(){
				cout << " enter the book id : ";
				cin >> bookid;
					cout << " enter the pages of the book : ";
				cin >> pages;
						cout << " enter the price of the book : ";
				cin >> price;	
			}
			void show(){
				cout << " the bookid is : "<<bookid<<endl;
				cout << " the book pages  is : "<<pages<<endl;
				cout << " the book price  is : "<<price<<endl;

			}
				void set( int id , int pg  , float pr ){
					bookid = id;
					pages = pg;
					price  = pr;
				}
				float getprice(){
					return price;
				}
				
};
int main(){
	Book b1,b2;
	b1 . get();
		b2 . set(2,756,36.5);
//		cout << " enter the pricce of the book : ";
//		cin >> price;
cout << " \n the details of the most costly  book is as foollows  : "<<endl;
		if (b1 . getprice() > b2 . getprice()  )
		b1 . show();
		else
		b2 . show();
}

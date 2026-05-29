//#include<iostream>
//using namespace std;
//class parent 
//{
//	protected :
//		int a;
//		int b;
//		public:
//			
//};
//class child : public parent {
//	public :
//		void in(){
//			cout << " enter a : "<<endl;
//			cin >> a;
//				cout << " enter b : "<<endl;
//			cin >> b;
//		}
//			void show(){
//			cout << "  a : "<<a<<endl;
//				cout << " b : "<<b<<endl;
//		}
//};
//int main(){
//
//child obj;
//obj .in();
//obj .show();
//
//}




































#include<iostream>;
using namespace std;
class parent{
	protected:
		int a;
		public:
			int b;
		
				
};
class Child : public parent{
	public:
	void get(){
		cout << " enter a : ";
		cin >> a;
		cout << " enter b : ";
		cin >> b;
	}
	void show(){
		cout << "a= " << a << endl;
	    cout << "b= " << b << endl;
	}
};
int main(){
	Child c;
	c.get();
	c.show();
	
}

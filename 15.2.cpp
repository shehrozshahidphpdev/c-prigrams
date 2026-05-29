//#include<iostream>
//using namespace std;
//class simple{
//	protected:
//	int a;
//	int b;
//	public :
//		simple(){
//			a = b = 0;
//			
//		}
//		void  in(){
//		cout << " enter the value of a : ";
//		cin >> a;
//		cout << " enter the value of b  : ";
//		cin >> b;
//		
//		}
//		void add(){
//			cout << " a+ b = " << a+b << endl;	
//		}
//			void sub(){
//			cout << " a- b = " << a-b << endl;	
//		}
//			void mul(){
//			cout << " a* b = " << a*b << endl;	
//		}
//			void div(){
//			cout << " a/ b = " << a/b << endl;	
//		} 
//		
//		
//	
//};
//class complex : public simple{
//	public :
//		void add (){
//			if ( a<=0 || b<=0 )
//				 "cout << invakid values";
//			
//			else
//				simple :: add();
//		}
//			void sub (){
//			if ( a<=0 || b<=0 )
//				 "cout << invakid values";
//			
//			else
//				simple :: sub();
//		}
//			void mul (){
//			if ( a<=0 || b<=0 )
//				 "cout << invakid values";
//			
//			else
//				simple :: mul();
//		}
//			void div (){
//			if ( a<=0 || b<=0 )
//				 "cout << invakid values";
//			
//			else
//				simple :: add();
//		}
//		
//};
//int main(){
//complex obj;
//obj .in();
//obj .add();
//obj .sub();
//obj .mul();
//obj .div();
//}








#include<iostream>
using namespace std;
class Simple{
	protected:
		int a,b;
		public:
			Simple(){
				a=b=0;
			}
			void in(){
				cout << " enter a : ";
				cin >> a;
				cout << " enter b : ";
				cin >> b;
			}
			void add(){
				cout << "a+b = " << a+b << endl;
			}
				void sub(){
				cout << "a-b = " << a-b << endl;

			}
				void mul(){
		    	cout << "a*b = " << a*b << endl;

			}	
			
				void div(){
				cout << "a/b = " << a/b << endl;

			}
};
class Complex : public Simple{
	public:
		void add(){
			if(a<=0 || b<=0){
				cout << " invalid values ";
			}
			else 
			Simple :: add();
		}
			void sub(){
			if(a<=0 || b<=0){
				cout << " invalid values ";
			}
			else 
			Simple :: sub();
		}
			void mul(){
			if(a<=0 || b<=0){
				cout <<" invalid values " ;
			}
			else 
			Simple :: mul();
		}
			void div(){
			if(a<=0 || b<=0){
				cout << " invalid values ";
			}
			else 
			Simple :: div();
		}
		
};
int main(){
	Simple s;
	s.in();
	s . add();
	s . sub();
	s . mul();
	s . div();
}

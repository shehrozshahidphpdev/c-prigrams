#include<iostream>
using namespace std;
class student {
	private:
	static int r;
		int rno;
		int marks ;
		char name[56];
		public:
		student(){
			char r;
		r++;
		rno =r;		
		}	
		void in (){
//			cout << " enter roll no : ";
//			cin >> rno;
			cout << "\n enter nmae  : ";
			cin >> name;
			cout << " \nenter the marks  : ";
			cin >>marks;
		}
			void show (){
			cout << "   ROLL NO : "<<rno<<endl;
			cout << "\n   name    : "<<name<<endl;
			cout << " \n  marks   : "<<marks<<endl;
			}
};
int student :: r=0;
int main(){
student S1,S2,S3;
S1 . in();
S2. in();
S3. in();
S1 . show();
S2. show();
S3. show();

}


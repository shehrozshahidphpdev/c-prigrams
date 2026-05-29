
#include<iostream>;
using namespace std;
class person{
	protected:
		int id;
		string name ,address;
		public:
			 person() {
            id = 0;
            
        }
			    void getinfo() {
        cout << "Enter your ID: ";
        cin >>id; // Corrected order
 
        cout << "Enter your name: ";
        cin >> name;
        cout << "Enter your address: ";
        cin>>address;
    }
				void showinfo(){
					cout << " your personal information is as follows : "<<endl;
					cout << " your id is : "<<id<<endl;
					cout << "  your name is : "<<name<<endl;
	                cout << "  your address is:"<<address<<endl;
				}
		
			
			
};
class Student : public person{
	private:
		int rno;
		public:
			int marks;
				Student(){
				rno=marks=0;
				}
				void getedu(){
					cout << " enter your roll no : ";
					cin >> rno;
					cout << " enter your marks : ";
					cin >> marks;
					
				}
				void showedu(){
			     	cout << " your educational information is as follows : "<<endl;
					cout << " roll no is : "<<rno<<endl;
					cout << " marks is : "<< marks<<endl;
				}
};
int main(){
	Student s;
	s . getinfo();
	s . showinfo();
	s . getedu();
	s . showedu();
}

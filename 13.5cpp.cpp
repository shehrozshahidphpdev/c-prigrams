//#include<iostream>
//using namespace std;
//class result{
//	private :
//		int rno;
//		char name;
//		int marks[3];
//				public:
//
//		void input(){
//			cout <<" enter roll no : "<<endl;
//			cin >> rno;
//			cout <<" enter name : "<<endl;
//			cin >> name;
//			for ( int i = 0  ; i<3 ; i++)
//			{
//			cout <<"  marks [" <<i<<"], ";
//			cin >> marks[i];	
//			}
//		 
//				}
//			void show (){
//			cout << " rollno = "<< rno<<endl;
//			cout << " name = "<<name<<endl;
//			for ( int i = 0  ; i<3 ; i++)
//            cout <<"  marks [" <<i<<"], "<<marks[i]<<endl;
//			}
//			int total (){
//			int t=0;
//			for ( int i = 0  ; i<3 ; i++)
//			t = t+marks[i];
//			return t;
//		}
//			int avg (){
//			int t=0;
//			for ( int i = 0  ; i<3 ; i++)
//			t = t+marks[i];
//			return t/3.0;
//			}				
//};
//int main(){
//result r;
//r.input();
//r.show();
//cout << "\n total marks : "<<r.total()<<endl;
//cout << "\n averge marks : "<<r.avg()<<endl;
//
// 
//
//
//}
#include<iostream>
using namespace std;

class result {
private:
    int rno;
    char name[50];
    int marks[3]; 

public:
    void input() {
        cout << "Enter roll no: ";
        cin >> rno;
        cout << "Enter name: ";
       cin >> name;
        for (int i = 0; i < 3; i++) { 
            cout << "Enter marks[" << i << "]: ";
            cin >> marks[i];
        }
    }

    void show() {
        cout << "Roll No: " << rno << endl;
        cout << "Name: " << name << endl;
        for (int i = 0; i < 3; i++) { 
            cout << "Marks[" << i << "]: " << marks[i] << endl;
        }
    }

    int total() {
        int t = 0;
        for (int i = 0; i < 3; i++) { 
            t =t+marks[i];
        }
        return t;
    }

    float avg() { 
        int t = 0;
       for (int i = 0; i < 3; i++)
       t=t+marks[i];
        return t / 3.0; 
    }
};

int main() {
    result r;
    r.input();
    r.show();
    cout << "\nTotal marks: " << r.total() << endl;
    cout << "\nAverage marks: " << r.avg() << endl;
    return 0;
}



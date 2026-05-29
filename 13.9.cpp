#include<iostream>
using namespace std;
class student{
	private :
	int marks;
	char grades;
  public:
  	student( int m , char g){
  		marks = m ;
  		grades = g ;
	  }
	  void show(){
	  	cout << " marks = "<<marks<<endl;
	  	cout << " grades = "<<grades<<endl;
	  }
};
int main(){
	student s1(715 ,'K') ,s2 (536,'L');
	cout << " record of student 1  is : "<<endl;
	cout << "-----------------------------"<<endl;
	s1 . show();
	cout << " \nrecord of student 2  is : "<<endl;
	cout << "-----------------------------"<<endl;
	s2 . show();



}


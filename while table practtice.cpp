#include<iostream>
using namespace std;
 int main(){
	 int last,num;
	 cout << " enter a first num : ";
	 cin >> num;
	 cout << " enter the last num : ";
	 cin >> last;
	 int i = 1;
	 while ( i <= last){
	 	cout << num << "*" << i << "=" << num*i << endl;
	 	i++; 
	 }
	 
}

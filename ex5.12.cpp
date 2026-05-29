#include<iostream>
using namespace std;
int main(){

int marks ;
int sum ;
float avg;
cout << " enter math marks : ";
cin >> marks;
cout << " enter biology marks : ";
cin >> marks;
cout << " enter chemistry marks : ";
cin >> marks ;
sum = marks +marks+marks ;
avg = sum/3.0;
cout << " sum is" << sum << endl;
cout << " avg is "<< avg << endl;

if ( marks < 40){
	cout << "you fail";
}
else {
	cout << "you pass";
}

}


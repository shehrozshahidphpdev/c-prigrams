#include<iostream>
using namespace std;
int main(){
int arr[5];
int sum = 0;
float avg = 0 ;

for(int i=0;i<5;i++){
	cout << " enter the five values :  ";
	cin >> arr[i];
	sum = sum +arr[i];
}

avg = avg/5.0;

cout << " the sum of the values is : "<<sum<<endl;
cout << " the avg of the values is : "<<avg<<endl;


}


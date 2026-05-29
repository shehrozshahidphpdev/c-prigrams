#include<iostream>
#include<cmath>
using namespace std;
//int power;
  
   int power( int a , int b){
	return  pow(a,b);
}
int main(){
	int a = 0 , b= 0;
	cout <<  "enter two integers : ";
	cin >> a >> b;
	int  result  = pow(a,b);
 
	cout << "the power is : " << result;
     return 0;
}


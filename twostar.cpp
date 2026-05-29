#include<iostream>
using namespace std;
int main(){
	int n=5;
	int mid = n/2+1;
	for(int i=1 ; i<=5 ;i++){
		for(int j=1 ; j<=5 ;j++)
		{
			if(i==mid or i==5 or i==1 or i+j ==7 or i+j == 5  ){
				cout <<"* ";
			}
			else{
				cout <<"  ";
			}
		}
			cout << endl;
	}
}

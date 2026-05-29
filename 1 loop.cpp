#include<iostream>
using namespace std;
int main(){
	int n=5;
	int mid=5/2+1;
	int i;
	int j;
	for(i=1 ;i<=n ;i++ ){
		for(j=1 ;j<=5 ;j++){
			if(i==mid || i==n || (i+j == mid  && j<=mid )){
				cout <<"* ";
			}
				else{
					cout <<" ";
				}
			}
		}
		cout << endl;
	}


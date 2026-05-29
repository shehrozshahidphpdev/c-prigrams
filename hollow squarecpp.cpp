#include<iostream>
using namespace std;
int main(){
	int n = 5;
	for(int i=1 ;i<=n ;i++){
		for (int j=1 ;j<=n ;j++)
		{
			if(i==1 or j==1 or i==5 or j==5)
			{
				cout << "! ";
			}
				else {
			cout <<"  ";
		}
		}
		cout << endl;
	}
	
}

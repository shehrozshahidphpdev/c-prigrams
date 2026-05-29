#include<iostream>
using namespace std;
int main()
{
	for (int i = 1 ; i <= 5 ; i+=2) {
		for (int k = 5 ; k > i ; k-=2) 
				
		{
			cout << " ";
		}
				for (int j = 1 ; j <= i ; j++)
					//for ( int o = 1 ;o <= 5 ; o+=2)
		for ( int n = 1 ; n <=  i ; n++)
		{
			cout << "*";
		}
		{
			cout << "";
		}
		cout << endl;
	}
}

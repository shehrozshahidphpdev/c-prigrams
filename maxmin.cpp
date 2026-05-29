#include<iostream>
using namespace std;
int main(){

int arr[10] ,i; 

for ( int i = 0 ; i < 10 ; i++)
{	
    cout << " enter integers : \n";
	cin >> arr[i]; 
}
 int max  =  arr[0];
  for ( int i = 0 ; i < 5 ; i++)
if (max < arr[i])
max = arr[i];

cout << " the max number in the array is : "<<max<<endl;

}


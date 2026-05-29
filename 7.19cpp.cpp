#include<iostream>
using namespace std;
int main(){
int i , j ;
int sum = 0 ;
int arr[3][2] = {{6,3},{7,8},{4,5}
};

for ( int  i=  0 ; i<3  ; i++){
	for ( int  j=  0 ; j<2  ; j++){
		cout << arr[i][j] << "        ";
		sum = sum + arr[i][j];
 
}
cout << endl;
}
cout <<" ---------"<<endl;

cout << " sum =  "  << sum ;
}


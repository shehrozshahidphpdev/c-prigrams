 # include<iostream>
 using namespace std;
 int main(){
 	int n  = 5;
	 for ( int i = 0 ; i < 1 ; i++ )
	 {
	 	cout << "* ";
	  } 
	  cout << endl;
	  for ( int i = 1; i < n - 1 ; i++){
	  	cout << " * ";
	  }
	  for ( int j = 1; j < 2 * n - 2 ; j++){
	  	cout <<((  j = n - i - 1 || j == n + i  - 1 ) ? "*" : " ");
	  }
	  cout << " * ";
	  cout << endl;
 
 
   for ( int i = 0 ; i < 2 * n - 1 ; i++){
   	cout << "*";
   }
   cout << endl;
}
 

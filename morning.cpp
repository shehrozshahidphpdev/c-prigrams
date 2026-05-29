#include<iostream>
using namespace std;
int main(){
	int num_1,num_2, count = 0,prime = 0;
	cout << " enter a num_1 ";
	cin >> num_1;
	cout << " enter num_2 ";
	cin >> num_2;
	if ( num_1 != num_2 ){
	    for( int  i = num_1; i <= num_2 ; i++ ){
	    	for( int j = 1; j <= i ; j++ ){
	    		if (j%i == 0){
	    			count ++;
				}
			}
				if ( count == 2){
					prime++;
				}
				{
				cout << "The quantity of prime numbers betwenn " << num_1 << " " << num_2 << " is" << prime;
				
				}
				{
				else {
				cout << " enrter thr valin numbers  :"}

			}			
	    	
		}
		
	
	
}

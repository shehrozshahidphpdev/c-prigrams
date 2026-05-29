#include<iostream>
using namespace std;
int main(){
	int index;
	int stock;
	int id[7] = {1,2,3,4,5,6,7};
	int parent_title[7] = {0,0,1,0,2,1,4};
 	string title[7] = {"stock","catalog","addstock","sales","make","showstock","netsale"};
	int status[7] = {1,1,1,1,1,1,1};	
	
	for (int i = 0 ; i < 7 ; i++) {
		if (parent_title[i] == 0) {
			int title[i][7];
		} else {
			for (int j = 0 ; j < 7 ; j++) {
				if (id[j] == parent_title[i])
			}
		    title[index] = 	title[i];
		}
	}
	for (int i = 0 ; i < 2 ; i++) {
		cout << stock[i];
	}  
}


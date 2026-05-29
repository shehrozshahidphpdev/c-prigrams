#include<iostream>
using namespace std;
int main(){
int n=1;
loop:
	cout << n << ": c++"<< endl;
	n++;
	if (n<=5) goto loop;
	cout << "program is ended";
	


}


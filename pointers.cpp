#include<iostream>
using namespace std;
int main (){
	string name = "shehroz";
	string *pname = &name;
	cout << *pname;
}

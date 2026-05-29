#include<iostream>
using namespace std;
int main(){
	int total,obtained;
	float per;
	cout << " enter total marks : ";
	cin >> total;
	cout << " enter onbtained marks : ";
	cin >> obtained;
	per = obtained / total * 100;
	cout << " pecentage is =" << per << "%";
}
